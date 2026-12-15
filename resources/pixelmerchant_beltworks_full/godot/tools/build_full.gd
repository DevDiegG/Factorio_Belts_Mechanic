## Regenerates beltworks_full_tileset.tres and beltworks_full_sample.tscn from the atlases + JSON metadata.
##   godot --headless --path . -s res://tools/build_full.gd
extends SceneTree

const BA = preload("res://scripts/belt_autotile.gd")
const GA = preload("res://scripts/grid_autotile.gd")
const B := "res://beltworks/"
const SIDE := {"n": TileSet.CELL_NEIGHBOR_TOP_SIDE, "e": TileSet.CELL_NEIGHBOR_RIGHT_SIDE, "s": TileSet.CELL_NEIGHBOR_BOTTOM_SIDE, "w": TileSet.CELL_NEIGHBOR_LEFT_SIDE}
const OPP := {"n": "s", "s": "n", "e": "w", "w": "e"}
const TIERS := ["steel", "copper", "violet"]
const LAYERS := ["kind", "flow", "in_edges", "out_edges", "name", "state", "tier", "family"]

func J(n: String) -> Variant:
	return JSON.parse_string(FileAccess.get_file_as_string(B + n))

func atlas(ts: TileSet, id: int, res_name: String, png: String, region: Vector2i) -> TileSetAtlasSource:
	var s := TileSetAtlasSource.new()
	s.resource_name = res_name
	s.texture = load(B + png)
	s.texture_region_size = region
	ts.add_source(s, id)
	return s

func anim(s: TileSetAtlasSource, c: Vector2i, frames: int, fps: float) -> void:
	if frames > 1:
		s.set_tile_animation_columns(c, frames)
		s.set_tile_animation_frames_count(c, frames)
		s.set_tile_animation_speed(c, fps)

func cd(td: TileData, d: Dictionary) -> void:
	for k in d:
		td.set_custom_data(k, d[k])

func peer(td: TileData, tset: int, terrain: int, edges: Array) -> void:
	td.terrain_set = tset
	td.terrain = terrain
	for e in edges:
		td.set_terrain_peering_bit(SIDE[e], terrain)

func _init() -> void:
	var belts: Dictionary = J("belts_full.json")
	var pipes: Dictionary = J("pipes.json")
	var walls: Dictionary = J("walls.json")
	var floor: Dictionary = J("floor_full.json")
	var mach: Dictionary = J("machines.json")
	var ins: Dictionary = J("inserters.json")
	var poles: Dictionary = J("poles.json")
	var ts := TileSet.new()
	ts.tile_size = Vector2i(16, 16)
	for i in LAYERS.size():
		ts.add_custom_data_layer()
		ts.set_custom_data_layer_name(i, LAYERS[i])
		ts.set_custom_data_layer_type(i, TYPE_STRING)
	# terrain sets: 0 belts (one terrain per tier), 1 walls, 2 pipes, 3 floor families. All Match Sides.
	var tcol := {"steel": Color(0.42, 0.48, 0.66), "copper": Color(0.79, 0.41, 0.23), "violet": Color(0.66, 0.4, 0.91)}
	for i in 4:
		ts.add_terrain_set()
		ts.set_terrain_set_mode(i, TileSet.TERRAIN_MODE_MATCH_SIDES)
	for t in TIERS:
		ts.add_terrain(0)
		var k := ts.get_terrains_count(0) - 1
		ts.set_terrain_name(0, k, "belt_" + t)
		ts.set_terrain_color(0, k, tcol[t])
	ts.add_terrain(1)
	ts.set_terrain_name(1, 0, "wall")
	ts.set_terrain_color(1, 0, Color(0.42, 0.48, 0.66))
	ts.add_terrain(2)
	ts.set_terrain_name(2, 0, "pipe")
	ts.set_terrain_color(2, 0, Color(0.79, 0.41, 0.23))
	var fams := ["concrete", "plate", "hazard"]
	var fcol := [Color(0.53, 0.51, 0.53), Color(0.24, 0.3, 0.47), Color(1.0, 0.82, 0.24)]
	for i in fams.size():
		ts.add_terrain(3)
		ts.set_terrain_name(3, i, "floor_" + fams[i])
		ts.set_terrain_color(3, i, fcol[i])

	# sources 0-2: belts per tier (44 rows x 4 frames; 1 px/frame; fps per tier)
	for ti in TIERS.size():
		var t: String = TIERS[ti]
		var s := atlas(ts, ti, "belts_" + t, "bw_belts_%s_atlas_16.png" % t, Vector2i(16, 16))
		var fps: float = belts["tiers"][t]["fps"]
		for p in belts["pieces"]:
			if p["tier"] != t:
				continue
			var c := Vector2i(0, int(p["atlas_row"]))
			s.create_tile(c)
			anim(s, c, 4, fps)
			var td := s.get_tile_data(c, 0)
			cd(td, {"kind": p["kind"], "flow": p["flow"], "in_edges": ",".join(p["in_edges"]), "out_edges": ",".join(p["out_edges"]), "name": p["base"], "tier": t})
			if p.get("terrain_canonical", false):
				peer(td, 0, ti, p["in_edges"] + p["out_edges"])

	# 3: floor (9 tiles, random weights through terrain painting / probability)
	var fl := atlas(ts, 3, "floor", "bw_floor_full_atlas_16.png", Vector2i(16, 16))
	for f in floor["tiles"]:
		var c := Vector2i(int(f["atlas_col"]), 0)
		fl.create_tile(c)
		var td := fl.get_tile_data(c, 0)
		td.probability = float(f["suggested_weight"])
		cd(td, {"kind": "floor", "name": f["name"], "family": f["family"]})
		peer(td, 3, fams.find(f["family"]), [])   # centre terrain only: any mix of one family is seamless, so no edge matching

	# 4: walls (4x4 grid by mask)
	var wl := atlas(ts, 4, "walls", "bw_walls_atlas_16.png", Vector2i(16, 16))
	for w in walls["tiles"]:
		var c := Vector2i(int(w["atlas_cell"][0]), int(w["atlas_cell"][1]))
		wl.create_tile(c)
		var td := wl.get_tile_data(c, 0)
		cd(td, {"kind": "wall", "name": w["name"], "in_edges": ",".join(w["connects"])})
		peer(td, 1, 0, w["connects"])

	# 5: pipes (27 rows; sight glass = 4 frames)
	var pp := atlas(ts, 5, "pipes", "bw_pipes_atlas_16.png", Vector2i(16, 16))
	for p in pipes["pieces"]:
		var c := Vector2i(0, int(p["atlas_row"]))
		pp.create_tile(c)
		anim(pp, c, int(p["frames"]), float(pipes["sight_glass_fps"]))
		var td := pp.get_tile_data(c, 0)
		cd(td, {"kind": "pipe_" + p["kind"], "name": p["name"], "in_edges": ",".join(p["connects"]), "flow": p.get("flow", "")})
		if p["kind"] in ["end", "straight", "corner", "tee", "cross"]:
			peer(td, 2, 0, p["connects"])

	# 6: machines, 12 x 3 states (32x32 = 2x2 cells, anchored at the top-left cell)
	var mc := atlas(ts, 6, "machines", "bw_machines_atlas_32.png", Vector2i(32, 32))
	var rows: Array = mach["atlas_rows"]
	for r in rows.size():
		var c := Vector2i(0, r)
		mc.create_tile(c)
		anim(mc, c, 4, float(mach["machine_fps"]))
		var td := mc.get_tile_data(c, 0)
		td.texture_origin = Vector2i(-8, -8)
		var st: String = String(rows[r]).get_slice("_", String(rows[r]).get_slice_count("_") - 1)
		var nm: String = String(rows[r]).trim_suffix("_" + st)
		var m: Dictionary = mach["machines"][nm]
		cd(td, {"kind": "machine", "name": nm, "state": st, "in_edges": ",".join(m["inputs"]), "out_edges": ",".join(m["outputs"])})

	# 7: inserters 16x16 (steel rows 0-3, copper 4-7, violet 8-11; n,e,s,w = drop side), 8 frames
	var dirs := ["n", "e", "s", "w"]
	var i16 := atlas(ts, 7, "inserters", "bw_inserters_atlas_16.png", Vector2i(16, 16))
	for k in ["steel", "copper", "violet"]:
		var info: Dictionary = ins["kinds"][k]
		for d in 4:
			var c := Vector2i(0, int(info["atlas_rows_first"]) + d)
			i16.create_tile(c)
			anim(i16, c, 8, float(info["fps"]))
			cd(i16.get_tile_data(c, 0), {"kind": "inserter", "name": "inserter_" + k, "tier": k, "out_edges": dirs[d], "in_edges": OPP[dirs[d]]})
	# 8: long-reach inserter 48x48, centred on its cell (reaches 2 tiles)
	var i48 := atlas(ts, 8, "inserters_long", "bw_inserters_long_atlas_48.png", Vector2i(48, 48))
	for d in 4:
		var c := Vector2i(0, d)
		i48.create_tile(c)
		anim(i48, c, 8, float(ins["kinds"]["long"]["fps"]))
		cd(i48.get_tile_data(c, 0), {"kind": "inserter", "name": "inserter_long", "tier": "long", "out_edges": dirs[d], "in_edges": OPP[dirs[d]]})
	# 9: small pole 16x32 (1x1 footprint, 16 px above), 10: pylon 32x48 (2x2 footprint, 4-frame lamp)
	var ps := atlas(ts, 9, "pole_small", "bw_pole_small_16x32.png", Vector2i(16, 32))
	ps.create_tile(Vector2i(0, 0))
	ps.get_tile_data(Vector2i(0, 0), 0).texture_origin = Vector2i(0, 8)
	cd(ps.get_tile_data(Vector2i(0, 0), 0), {"kind": "power", "name": "pole_small"})
	var py := atlas(ts, 10, "pylon", "bw_pylon_32x48x4.png", Vector2i(32, 48))
	py.create_tile(Vector2i(0, 0))
	anim(py, Vector2i(0, 0), 4, float(poles["poles"]["pylon"]["fps"]))
	py.get_tile_data(Vector2i(0, 0), 0).texture_origin = Vector2i(-8, 0)
	cd(py.get_tile_data(Vector2i(0, 0), 0), {"kind": "power", "name": "pylon"})

	var err := ResourceSaver.save(ts, "res://beltworks_full_tileset.tres")
	print("tileset saved: ", err)
	ts = load("res://beltworks_full_tileset.tres")
	build_scene(ts, mach, poles)
	quit()

func build_scene(ts: TileSet, mach: Dictionary, poles: Dictionary) -> void:
	var lay: Dictionary = JSON.parse_string(FileAccess.get_file_as_string("res://tools/sample_layout.json"))
	var root := Node2D.new()
	root.name = "BeltworksFullSample"
	var L := {}
	for n in ["Floor", "Walls", "Belts", "Pipes", "PipePorts"]:
		L[n] = _layer(root, n, ts)
	# items ride between belts/pipes and machines
	var flow := Node2D.new()
	flow.name = "Items"
	flow.set_script(load("res://scripts/item_flow.gd"))
	root.add_child(flow)
	flow.owner = root
	for n in ["Machines", "Inserters", "InsertersLong", "Poles"]:
		L[n] = _layer(root, n, ts)
	# floor (explicit weighted pick so the sample is reproducible; terrain painting gives the same mix)
	var fcol := {}
	for f in J("floor_full.json")["tiles"]:
		fcol[f["name"]] = int(f["atlas_col"])
	for f in lay["floor"]:
		L["Floor"].set_cell(Vector2i(int(f[0]), int(f[1])), 3, Vector2i(fcol[f[2]], 0))
	# walls + pipes via grid_autotile.gd
	var wc: Array = []
	for w in lay["walls"]:
		wc.append(Vector2i(int(w[0]), int(w[1])))
	GA.paint_walls(L["Walls"], wc)
	var pc: Array = []
	for p in lay["pipe_cells"]:
		pc.append(Vector2i(int(p[0]), int(p[1])))
	var extra := {}
	for k in lay["pipe_extra"]:
		var xy: PackedStringArray = String(k).split(",")
		extra[Vector2i(int(xy[0]), int(xy[1]))] = lay["pipe_extra"][k]
	GA.paint_pipes(L["Pipes"], pc, extra)
	for k in lay["pipe_overrides"]:
		var xy: PackedStringArray = String(k).split(",")
		GA.place_pipe_special(L["Pipes"], Vector2i(int(xy[0]), int(xy[1])), lay["pipe_overrides"][k])
	for p in lay["ports"]:
		GA.place_pipe_special(L["PipePorts"], Vector2i(int(p[1]), int(p[2])), p[0])
	# belts via belt_autotile.gd paint_path + named overrides
	var spawns: Array = []
	for p in lay["paths"]:
		var cells: Array = []
		for c in p["cells"]:
			cells.append(Vector2i(int(c[0]), int(c[1])))
		BA.paint_path(L["Belts"], cells, p["cap_start"], p["cap_end"], BA.TIER_SOURCE[p["tier"]])
		if p["item"] != null and p["cap_start"]:
			spawns.append([cells[0].x, cells[0].y, p["item"]])
	for o in lay["overrides"]:
		L["Belts"].set_cell(Vector2i(int(o[1]), int(o[2])), BA.TIER_SOURCE[o[0]], BA.named(o[3]))
	# machines
	var rows: Array = mach["atlas_rows"]
	for m in lay["machines"]:
		L["Machines"].set_cell(Vector2i(int(m[1]), int(m[2])), 6, Vector2i(0, rows.find("%s_%s" % [m[0], m[3]])))
	var dirs := ["n", "e", "s", "w"]
	var first := {"steel": 0, "copper": 4, "violet": 8}
	for i in lay["inserters"]:
		var c := Vector2i(int(i[1]), int(i[2]))
		if i[0] == "long":
			L["InsertersLong"].set_cell(c, 8, Vector2i(0, dirs.find(i[3])))
		else:
			L["Inserters"].set_cell(c, 7, Vector2i(0, first[i[0]] + dirs.find(i[3])))
	for p in lay["poles"]:
		L["Poles"].set_cell(Vector2i(int(p[1]), int(p[2])), 9 if p[0] == "pole_small" else 10, Vector2i(0, 0))
	# power wires: 1 px Line2D catenaries between attach points (same rule as poles.json wire_rule)
	var wires := Node2D.new()
	wires.name = "Wires"
	root.add_child(wires)
	wires.owner = root
	for w in lay["wires"]:
		var a := _attach(poles, w[0])
		var b := _attach(poles, w[1])
		var ln := Line2D.new()
		ln.width = 1.0
		ln.default_color = Color8(0x1B, 0x1F, 0x3B)
		ln.antialiased = false
		ln.texture_filter = CanvasItem.TEXTURE_FILTER_NEAREST
		var span := a.distance_to(b)
		var sag := 2.0 + span / 24.0
		for s in 13:
			var t := s / 12.0
			ln.add_point(a.lerp(b, t) + Vector2(0, sag * 4.0 * t * (1.0 - t)))
		wires.add_child(ln)
		ln.owner = root
	# item flow settings
	flow.set("belts_path", NodePath("../Belts"))
	flow.set("items_texture", load(B + "bw_items_belt_8.png"))
	flow.set("spawns", spawns)
	var cells := {}
	for it in J("items.json")["items"]:
		cells[it["id"]] = Vector2i(int(it["atlas_cell"][0]), int(it["atlas_cell"][1]))
	flow.set("items_cells", cells)
	var cam := Camera2D.new()
	cam.name = "Camera2D"
	cam.zoom = Vector2(2, 2)
	cam.position = Vector2(int(lay["W"]) * 8, int(lay["H"]) * 8)
	root.add_child(cam)
	cam.owner = root
	var ps := PackedScene.new()
	ps.pack(root)
	print("scene saved: ", ResourceSaver.save(ps, "res://beltworks_full_sample.tscn"))
	var counts := []
	for n in L:
		counts.append("%s=%d" % [n, L[n].get_used_cells().size()])
	print("cells: ", ", ".join(counts), " spawns=", spawns.size())
	root.free()

func _attach(poles: Dictionary, a: Array) -> Vector2:
	var tx := float(a[1]) * 16.0
	var ty := float(a[2]) * 16.0
	if a[0] == "generator":
		var g: Array = poles["generator_terminal_px"]
		return Vector2(tx + g[0] + 0.5, ty + g[1] + 0.5)
	var p: Dictionary = poles["poles"][a[0]]
	var ap: Array = p["wire_attach_px"][int(a[3])]
	return Vector2(tx + p["draw_offset_px"][0] + ap[0] + 0.5, ty + p["draw_offset_px"][1] + ap[1] + 0.5)

func _layer(root: Node2D, n: String, ts: TileSet) -> TileMapLayer:
	var l := TileMapLayer.new()
	l.name = n
	l.tile_set = ts
	root.add_child(l)
	l.owner = root
	return l
