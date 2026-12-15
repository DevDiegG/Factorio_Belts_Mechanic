## BELTWORKS wall + pipe auto-tiler (Godot 4.x). Free to use with the BELTWORKS assets.
## Both sets are 4-bit connection masks: n=1 e=2 s=4 w=8 (bit set = connected neighbour on that side).
## You can also paint them with the TileSet terrains (Terrains tab: "walls" / "pipes", Match Sides);
## this script gives the same result from code and lets pipes connect to machine ports.
##   const GridAutotile = preload("res://scripts/grid_autotile.gd")
##   GridAutotile.paint_walls($Walls, wall_cells)
##   GridAutotile.paint_pipes($Pipes, pipe_cells, {Vector2i(30,2): "w"})   # extra = edge connected to a machine port
extends RefCounted

const SOURCE_WALLS := 4
const SOURCE_PIPES := 5
const NB := {"n": Vector2i(0, -1), "e": Vector2i(1, 0), "s": Vector2i(0, 1), "w": Vector2i(-1, 0)}
const BIT := {"n": 1, "e": 2, "s": 4, "w": 8}
## pipes atlas row of the 15 connection pieces by mask (rows 15-26 are sight glass / to-ground / port overlays)
const PIPE_ROW_BY_MASK := {1: 0, 2: 1, 4: 2, 8: 3, 3: 4, 5: 5, 9: 6, 6: 7, 10: 8, 12: 9, 7: 10, 11: 11, 13: 12, 14: 13, 15: 14}
const PIPE_SPECIAL_ROWS := {"pipe_sight_n": 15, "pipe_sight_e": 16, "pipe_sight_s": 17, "pipe_sight_w": 18, "pipe_ground_n": 19, "pipe_ground_e": 20, "pipe_ground_s": 21, "pipe_ground_w": 22, "pipe_port_n": 23, "pipe_port_e": 24, "pipe_port_s": 25, "pipe_port_w": 26}

static func mask_of(cells: Dictionary, c: Vector2i) -> int:
	var m := 0
	for d in NB:
		if cells.has(c + NB[d]):
			m |= BIT[d]
	return m

## walls atlas is a 4x4 grid: cell (mask % 4, mask / 4)
static func wall_coords(mask: int) -> Vector2i:
	return Vector2i(mask % 4, mask / 4)

static func paint_walls(layer: TileMapLayer, cells: Array, source := SOURCE_WALLS) -> void:
	var cellset := {}
	for c in cells:
		cellset[c] = true
	for c in cells:
		layer.set_cell(c, source, wall_coords(mask_of(cellset, c)))

static func pipe_coords(mask: int) -> Vector2i:
	if mask == 0:
		push_warning("GridAutotile: isolated pipe cell, using an end cap")
		mask = 2
	return Vector2i(0, PIPE_ROW_BY_MASK[mask])

## extra: Dictionary Vector2i -> edge ("n"/"e"/"s"/"w") that also counts as connected (machine ports)
static func paint_pipes(layer: TileMapLayer, cells: Array, extra := {}, source := SOURCE_PIPES) -> void:
	var cellset := {}
	for c in cells:
		cellset[c] = true
	for c in cells:
		var m := mask_of(cellset, c)
		if extra.has(c):
			m |= BIT[extra[c]]
		layer.set_cell(c, source, pipe_coords(m))

static func place_pipe_special(layer: TileMapLayer, c: Vector2i, piece: String, source := SOURCE_PIPES) -> void:
	layer.set_cell(c, source, Vector2i(0, PIPE_SPECIAL_ROWS[piece]))
