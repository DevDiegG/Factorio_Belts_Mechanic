## BELTWORKS belt auto-tiler (Godot 4.x). Free to use with the BELTWORKS assets.
## Same API as the free demo's belt_autotile.gd, plus belt tiers and underground pieces.
## Usage:
##   const BeltAutotile = preload("res://scripts/belt_autotile.gd")
##   BeltAutotile.paint_path($Belts, [Vector2i(3,2), Vector2i(4,2), Vector2i(5,2), Vector2i(5,3)])            # steel
##   BeltAutotile.paint_path($Belts, cells, true, true, BeltAutotile.TIER_SOURCE["copper"])                       # copper
## Picks straight / corner / start / end tiles from the cell order (items flow first -> last).
## Merges, splitters and underground entrances/exits: use merge_coords() / splitter_coords() / named() and place them yourself.
extends RefCounted

const SOURCE_BELTS := 0
## TileSet source id per belt tier (beltworks_full_tileset.tres): one atlas per tier, identical row layout.
const TIER_SOURCE := {"steel": 0, "copper": 1, "violet": 2}
const DIRS := {"n": Vector2i(0, -1), "e": Vector2i(1, 0), "s": Vector2i(0, 1), "w": Vector2i(-1, 0)}
const OPP := {"n": "s", "s": "n", "e": "w", "w": "e"}
const ORDER := ["n", "e", "s", "w"]
const TILE_ROWS := {"straight_n": 0, "straight_e": 1, "straight_s": 2, "straight_w": 3, "corner_n_to_e": 4, "corner_n_to_w": 5, "corner_e_to_s": 6, "corner_e_to_n": 7, "corner_s_to_w": 8, "corner_s_to_e": 9, "corner_w_to_n": 10, "corner_w_to_s": 11, "merge_n_from_w": 12, "merge_n_from_e": 13, "merge_e_from_n": 14, "merge_e_from_s": 15, "merge_s_from_e": 16, "merge_s_from_w": 17, "merge_w_from_s": 18, "merge_w_from_n": 19, "splitter_n_to_w": 20, "splitter_n_to_e": 21, "splitter_e_to_n": 22, "splitter_e_to_s": 23, "splitter_s_to_e": 24, "splitter_s_to_w": 25, "splitter_w_to_s": 26, "splitter_w_to_n": 27, "start_n": 28, "end_n": 29, "start_e": 30, "end_e": 31, "start_s": 32, "end_s": 33, "start_w": 34, "end_w": 35, "underground_in_n": 36, "underground_out_n": 37, "underground_in_e": 38, "underground_out_e": 39, "underground_in_s": 40, "underground_out_s": 41, "underground_in_w": 42, "underground_out_w": 43}

static func dir_of(delta: Vector2i) -> String:
	for k in DIRS:
		if DIRS[k] == delta:
			return k
	push_error("BeltAutotile: cells must be 4-neighbours")
	return "n"

## Atlas coords for a belt entering from edge `in_edge` and leaving through edge `out_edge`.
static func coords(in_edge: String, out_edge: String) -> Vector2i:
	var flow_in: String = OPP[in_edge]
	var name := ""
	if flow_in == out_edge:
		name = "straight_" + out_edge
	else:
		name = "corner_%s_to_%s" % [flow_in, out_edge]
	return Vector2i(0, TILE_ROWS[name])

static func named(tile_name: String) -> Vector2i:
	return Vector2i(0, TILE_ROWS[tile_name])

## flow = main belt direction, side = edge the side belt joins from (e.g. merge_coords("s","e"))
static func merge_coords(flow: String, side: String) -> Vector2i:
	return named("merge_%s_from_%s" % [flow, side])

## flow = main belt direction, side = edge the second output leaves through
static func splitter_coords(flow: String, side: String) -> Vector2i:
	return named("splitter_%s_to_%s" % [flow, side])

## Underground pair: entrance swallows items flowing `flow`, exit (further along `flow`) releases them.
static func underground_coords(flow: String, is_exit: bool) -> Vector2i:
	return named(("underground_out_" if is_exit else "underground_in_") + flow)

static func paint_path(layer: TileMapLayer, cells: Array, cap_start := true, cap_end := true, source := SOURCE_BELTS) -> void:
	var n := cells.size()
	if n == 0:
		return
	for i in n:
		var c: Vector2i = cells[i]
		var out_flow: String = dir_of(cells[i + 1] - c) if i < n - 1 else dir_of(c - cells[i - 1]) if n > 1 else "n"
		var in_flow: String = dir_of(c - cells[i - 1]) if i > 0 else out_flow
		var atlas: Vector2i
		if i == 0 and cap_start:
			atlas = named("start_" + out_flow)
		elif i == n - 1 and cap_end and n > 1:
			atlas = named("end_" + in_flow)
		else:
			atlas = coords(OPP[in_flow], out_flow)
		layer.set_cell(c, source, atlas)
