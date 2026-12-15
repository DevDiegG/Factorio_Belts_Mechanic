## BELTWORKS item flow demo (Godot 4.x). Free to use with the BELTWORKS assets.
## Moves 8x8 items along a belt TileMapLayer using only the TileSet custom data:
##   in_edges / out_edges (comma-separated n,e,s,w), kind, flow, tier.
## Items enter a tile at an in-edge, pass its centre and leave through an out-edge (splitters alternate).
## Underground entrances hide the item and release it at the next exit with the same flow, up to max_tunnel tiles on.
## This is deliberately simple: no collisions or back-pressure. Write your own logistics for a real game.
extends Node2D

@export var belts_path: NodePath
@export var items_texture: Texture2D            ## bw_items_belt_8.png (7 x 3 cells of 8x8)
@export var spacing_px := 16.0                  ## distance between spawned items
@export var max_tunnel := 8
## spawn points: Array of [cell_x, cell_y, item_id]; item atlas cells come from items_cells
@export var spawns: Array = []
@export var items_cells: Dictionary = {}       ## item_id -> Vector2i atlas cell

const VEC := {"n": Vector2(0, -1), "e": Vector2(1, 0), "s": Vector2(0, 1), "w": Vector2(-1, 0)}
const IVEC := {"n": Vector2i(0, -1), "e": Vector2i(1, 0), "s": Vector2i(0, 1), "w": Vector2i(-1, 0)}
const OPP := {"n": "s", "s": "n", "e": "w", "w": "e"}
const SPEED := {"steel": 12.5, "copper": 25.0, "violet": 37.5}   ## px/s = belt fps x 1 px/frame

var belts: TileMapLayer
var items: Array = []          # each: {node, cell, ein, eout, p, wait}
var timers: Array = []
var split_toggle := {}
var spawned := 0
var despawned := 0

func _ready() -> void:
	belts = get_node(belts_path)
	for s in spawns:
		timers.append(0.0)

func _edges(td: TileData, layer_name: String) -> PackedStringArray:
	var s: String = td.get_custom_data(layer_name)
	return PackedStringArray() if s == "" else s.split(",")

func _speed(cell: Vector2i) -> float:
	var td := belts.get_cell_tile_data(cell)
	return SPEED.get(String(td.get_custom_data("tier")), 12.5) if td else 12.5

func _pick_out(cell: Vector2i, td: TileData) -> String:
	var outs := _edges(td, "out_edges")
	if outs.size() == 0:
		return ""
	if outs.size() == 1:
		return outs[0]
	var k: int = split_toggle.get(cell, 0)
	split_toggle[cell] = k + 1
	return outs[k % outs.size()]

func _make_item(id: String) -> Sprite2D:
	var sp := Sprite2D.new()
	var at := AtlasTexture.new()
	at.atlas = items_texture
	var c: Vector2i = items_cells.get(id, Vector2i.ZERO)
	at.region = Rect2(c.x * 8, c.y * 8, 8, 8)
	sp.texture = at
	add_child(sp)
	return sp

func _spawn(cell: Vector2i, id: String) -> void:
	var td := belts.get_cell_tile_data(cell)
	if td == null:
		push_warning("ItemFlow: no belt at %s" % cell)
		return
	var it := {"node": _make_item(id), "cell": cell, "ein": "", "eout": _pick_out(cell, td), "p": 8.0, "wait": 0.0}
	items.append(it)
	spawned += 1
	_place(it)

func _place(it: Dictionary) -> void:
	var centre := belts.map_to_local(it["cell"])
	var pos: Vector2
	if it["p"] < 8.0:
		var a: Vector2 = centre + (VEC[it["ein"]] * 8.0 if it["ein"] != "" else Vector2.ZERO)
		pos = a.lerp(centre, it["p"] / 8.0)
	else:
		var b: Vector2 = centre + (VEC[it["eout"]] * 8.0 if it["eout"] != "" else Vector2.ZERO)
		pos = centre.lerp(b, (it["p"] - 8.0) / 8.0)
	it["node"].position = pos.round()

func _find_exit(cell: Vector2i, flow: String) -> Vector2i:
	for i in range(1, max_tunnel + 1):
		var c: Vector2i = cell + IVEC[flow] * i
		var td := belts.get_cell_tile_data(c)
		if td and String(td.get_custom_data("kind")) == "underground_out" and String(td.get_custom_data("flow")) == flow:
			return c
	return Vector2i(-9999, -9999)

func _physics_process(dt: float) -> void:
	for i in spawns.size():
		var s: Array = spawns[i]
		var cell := Vector2i(int(s[0]), int(s[1]))
		timers[i] -= dt
		if timers[i] <= 0.0:
			timers[i] += spacing_px / _speed(cell)
			_spawn(cell, String(s[2]))
	var dead: Array = []
	for it in items:
		if it["wait"] > 0.0:
			it["wait"] -= dt
			if it["wait"] <= 0.0:
				it["node"].visible = true
			continue
		it["p"] += _speed(it["cell"]) * dt
		if it["eout"] == "":
			if it["p"] >= 8.0:            # end cap or underground entrance: item reaches the centre
				var td := belts.get_cell_tile_data(it["cell"])
				if td and String(td.get_custom_data("kind")) == "underground_in":
					var ex := _find_exit(it["cell"], String(td.get_custom_data("flow")))
					if ex.x != -9999:
						var dist: int = abs(ex.x - it["cell"].x) + abs(ex.y - it["cell"].y)
						it["wait"] = dist * 16.0 / _speed(it["cell"])
						it["cell"] = ex
						it["ein"] = ""
						it["eout"] = _pick_out(ex, belts.get_cell_tile_data(ex))
						it["p"] = 8.0
						it["node"].visible = false
						_place(it)
						continue
				dead.append(it)
				continue
		elif it["p"] >= 16.0:
			var nxt: Vector2i = it["cell"] + IVEC[it["eout"]]
			var td := belts.get_cell_tile_data(nxt)
			if td == null or not _edges(td, "in_edges").has(OPP[it["eout"]]):
				dead.append(it)          # belt ends into a machine / nothing: the machine takes it
				continue
			it["p"] -= 16.0
			it["ein"] = OPP[it["eout"]]
			it["cell"] = nxt
			it["eout"] = _pick_out(nxt, td)
		_place(it)
	for it in dead:
		it["node"].queue_free()
		items.erase(it)
		despawned += 1
