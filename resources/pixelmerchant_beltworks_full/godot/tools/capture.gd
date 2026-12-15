## Renders the sample scene to PNG (needs a display: run without --headless).
##   godot --path . --rendering-driver opengl3 -s res://tools/capture.gd -- <mode> <out.png>
## mode "ref": 1:1, every animation frozen on frame 0, no items or wires (pixel-diffed against the reference render)
## mode "ref_swap1".."ref_swap3": as ref, through palette_swap.gdshader (1 Night, 2 GB-4, 3 1-bit)
## mode "live": 2x, after N frames of animation with items flowing
extends SceneTree
var n := 0
var mode := "ref"
var out := "res://tools/godot_render_check.png"
var wait := 30
func _init() -> void:
	var args := OS.get_cmdline_user_args()
	if args.size() > 0:
		mode = args[0]
	if args.size() > 1:
		out = args[1]
	if args.size() > 2:
		wait = int(args[2])
	var sc: Node2D = load("res://beltworks_full_sample.tscn").instantiate()
	var cam: Camera2D = sc.get_node("Camera2D")
	if mode.begins_with("ref"):
		var ts: TileSet = sc.get_node("Floor").tile_set
		for i in ts.get_source_count():
			var s: TileSetAtlasSource = ts.get_source(ts.get_source_id(i))
			for t in s.get_tiles_count():
				var c := s.get_tile_id(t)
				if s.get_tile_animation_frames_count(c) > 1:
					s.set_tile_animation_speed(c, 0.0001)
		sc.get_node("Items").process_mode = Node.PROCESS_MODE_DISABLED
		sc.get_node("Items").visible = false
		sc.get_node("Wires").visible = false
		cam.zoom = Vector2(1, 1)
		if mode.begins_with("ref_swap"):   # ref_swap1..3: same frozen frame through palette_swap.gdshader
			var mat := ShaderMaterial.new()
			mat.shader = load("res://scripts/palette_swap.gdshader")
			mat.set_shader_parameter("lut", load("res://beltworks/pixelmerchant-32_swap_lut_32x4.png"))
			mat.set_shader_parameter("variant", int(mode.substr(8)))
			for c in sc.get_children():
				if c is TileMapLayer:
					c.material = mat
		root.size = Vector2i(512, 272)
	root.add_child(sc)
func _process(_d: float) -> bool:
	n += 1
	if n == wait:
		root.get_texture().get_image().save_png(out)
		print("captured ", mode, " -> ", out)
		return true
	return false
