## Headless validation of the TileSet + sample scene.
##   godot --headless --path . -s res://tools/smoke.gd
## 1) terrain painting (set_cells_terrain_connect) gives the same tiles as the mask scripts for walls and pipes,
##    connected shapes for belts, and weighted random variants for floor families
## 2) the sample scene matches tools/sample_layout.json cell by cell (belt names, pipe pieces, wall masks)
## 3) the item flow runs 3600 physics frames (60 s) without errors and items reach their ends
extends SceneTree

const GA = preload("res://scripts/grid_autotile.gd")
const BA = preload("res://scripts/belt_autotile.gd")
var fails := 0
var scene: Node
var frames := 0

func check(ok: bool, what: String) -> void:
	if not ok:
		fails += 1
		print("FAIL ", what)

func _init() -> void:
	var ts: TileSet = load("res://beltworks_full_tileset.tres")
	check(ts.get_source_count() == 11, "11 sources")
	var want := {0: 44, 1: 44, 2: 44, 3: 9, 4: 16, 5: 27, 6: 36, 7: 12, 8: 4, 9: 1, 10: 1}
	for id in want:
		var s: TileSetAtlasSource = ts.get_source(id)
		check(s.get_tiles_count() == want[id], "source %d tile count %d" % [id, s.get_tiles_count()])
	check(ts.get_terrain_sets_count() == 4, "4 terrain sets")
	var lay: Dictionary = JSON.parse_string(FileAccess.get_file_as_string("res://tools/sample_layout.json"))
	# ---- 1a walls: terrain painting == mask script, on the sample walls + a test blob
	var wall_cells: Array = []
	for w in lay["walls"]:
		wall_cells.append(Vector2i(int(w[0]), int(w[1])))
	for v in [Vector2i(40, 40), Vector2i(41, 40), Vector2i(42, 40), Vector2i(41, 41), Vector2i(41, 42), Vector2i(40, 42), Vector2i(42, 42), Vector2i(45, 40), Vector2i(47, 41)]:
		wall_cells.append(v)
	var a := _layer(ts)
	var b := _layer(ts)
	a.set_cells_terrain_connect(wall_cells, 1, 0)
	GA.paint_walls(b, wall_cells)
	var bad := 0
	for c in wall_cells:
		if a.get_cell_atlas_coords(c) != b.get_cell_atlas_coords(c) or a.get_cell_source_id(c) != 4:
			bad += 1
	check(bad == 0, "walls terrain vs mask: %d mismatches" % bad)
	print("walls terrain check: ", wall_cells.size(), " cells, ", bad, " mismatches")
	# ---- 1b pipes: every connection piece by terrain (grid loop with T's, crosses and ends)
	var pipe_cells: Array = []
	for y in 5:
		for x in 5:
			if x % 2 == 0 or y % 2 == 0:
				pipe_cells.append(Vector2i(60 + x, 60 + y))
	pipe_cells += [Vector2i(70, 60), Vector2i(71, 60), Vector2i(70, 62), Vector2i(70, 63)]
	a.clear()
	b.clear()
	a.set_cells_terrain_connect(pipe_cells, 2, 0)
	GA.paint_pipes(b, pipe_cells)
	bad = 0
	var seen := {}
	for c in pipe_cells:
		seen[b.get_cell_atlas_coords(c)] = true
		if a.get_cell_atlas_coords(c) != b.get_cell_atlas_coords(c):
			bad += 1
	check(bad == 0 and seen.size() == 15, "pipes terrain vs mask: %d mismatches, %d pieces" % [bad, seen.size()])
	print("pipes terrain check: ", pipe_cells.size(), " cells, ", seen.size(), " distinct pieces, ", bad, " mismatches")
	# ---- 1c belts: terrain painting of a loop + spur per tier -> every cell's edges == its neighbour set
	for ti in 3:
		a.clear()
		var bc: Array = []
		for x in range(0, 6):
			bc.append(Vector2i(x, 0))
			bc.append(Vector2i(x, 4))
		for y in range(1, 4):
			bc.append(Vector2i(0, y))
			bc.append(Vector2i(5, y))
		bc += [Vector2i(2, 5), Vector2i(2, 6), Vector2i(8, 0), Vector2i(9, 0)]
		a.set_cells_terrain_connect(bc, 0, ti)
		bad = 0
		var cs := {}
		for c in bc:
			cs[c] = true
		for c in bc:
			var td := a.get_cell_tile_data(c)
			if td == null or a.get_cell_source_id(c) != ti:
				bad += 1
				continue
			var have := {}
			for e in (String(td.get_custom_data("in_edges")) + "," + String(td.get_custom_data("out_edges"))).split(",", false):
				have[e] = true
			for d in GA.NB:
				if have.has(d) != cs.has(c + GA.NB[d]):
					bad += 1
					break
		check(bad == 0, "belt terrain tier %d: %d bad cells" % [ti, bad])
		print("belt terrain tier ", ti, ": ", bc.size(), " cells, ", bad, " bad")
	# ---- 1d floor: terrain painting picks family variants by probability
	for fi in 2:
		a.clear()
		var region: Array = []
		for y in 50:
			for x in 50:
				region.append(Vector2i(x, y))
		a.set_cells_terrain_connect(region, 3, fi)
		var hist := {}
		bad = 0
		for c in region:
			var td := a.get_cell_tile_data(c)
			if td == null or String(td.get_custom_data("family")) != ["concrete", "plate"][fi]:
				bad += 1
				continue
			var n: String = td.get_custom_data("name")
			hist[n] = hist.get(n, 0) + 1
		check(bad == 0 and hist.size() > 1, "floor terrain family %d" % fi)
		print("floor terrain ", ["concrete", "plate"][fi], " 2500 cells: ", hist)
	a.free()
	b.free()
	# ---- 2 sample scene vs layout
	scene = load("res://beltworks_full_sample.tscn").instantiate()
	root.add_child(scene)
	var belts: TileMapLayer = scene.get_node("Belts")
	bad = 0
	for e in lay["belts"]:
		var td := belts.get_cell_tile_data(Vector2i(int(e[1]), int(e[2])))
		if td == null or String(td.get_custom_data("name")) != e[3] or String(td.get_custom_data("tier")) != e[0]:
			bad += 1
	check(bad == 0 and belts.get_used_cells().size() == lay["belts"].size(), "sample belts")
	var pipes: TileMapLayer = scene.get_node("Pipes")
	var pbad := 0
	for e in lay["pipes"]:
		var td := pipes.get_cell_tile_data(Vector2i(int(e[0]), int(e[1])))
		if td == null or String(td.get_custom_data("name")) != e[2]:
			pbad += 1
	check(pbad == 0, "sample pipes")
	var walls: TileMapLayer = scene.get_node("Walls")
	var wbad := 0
	for c in walls.get_used_cells():
		var td := walls.get_cell_tile_data(c)
		var m := 0
		var bits := {"n": 1, "e": 2, "s": 4, "w": 8}
		for e in String(td.get_custom_data("in_edges")).split(",", false):
			m |= bits[e]
		var want_m := 0
		for d in GA.NB:
			if walls.get_cell_source_id(c + GA.NB[d]) != -1:
				want_m |= bits[d]
		if m != want_m:
			wbad += 1
	check(wbad == 0, "sample walls")
	print("sample: belts ", lay["belts"].size(), " (", bad, " bad), pipes ", lay["pipes"].size(), " (", pbad, " bad), walls ", walls.get_used_cells().size(), " (", wbad, " bad)")

func _physics_process(_d: float) -> bool:
	frames += 1
	if frames == 3600:
		var f = scene.get_node("Items")
		print("item flow after 3600 frames: spawned ", f.spawned, ", consumed at ends ", f.despawned, ", on belts ", f.items.size())
		check(f.spawned > 50 and f.despawned > 30 and f.items.size() > 10, "item flow")
		print("SMOKE ", "PASS" if fails == 0 else "FAIL (%d)" % fails)
		scene.queue_free()
		return true
	return false

func _layer(ts: TileSet) -> TileMapLayer:
	var l := TileMapLayer.new()
	l.tile_set = ts
	return l
