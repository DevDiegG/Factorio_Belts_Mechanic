// BELTWORKS palette swap (Godot 4.x canvas_item). Free to use with the BELTWORKS assets.
// Every BELTWORKS pixel is one of the 32 Pixelmerchant-32 colours, so a lookup swaps the whole palette at runtime.
// lut = palettes/pixelmerchant-32_swap_lut_32x4.png (row 0 = base, 1 = Night, 2 = GB-4, 3 = 1-bit). Import it lossless.
// Put a ShaderMaterial with this shader on a TileMapLayer / Sprite2D (or on a parent with use_parent_material on children).
shader_type canvas_item;
uniform sampler2D lut : filter_nearest;
uniform int variant : hint_range(0, 3) = 1;
void fragment() {
	vec4 c = texture(TEXTURE, UV);
	if (c.a > 0.5) {
		for (int i = 0; i < 32; i++) {
			vec3 s = texelFetch(lut, ivec2(i, 0), 0).rgb;
			if (distance(s, c.rgb) < 0.002) {
				c.rgb = texelFetch(lut, ivec2(i, variant), 0).rgb;
				break;
			}
		}
	}
	COLOR = c;
}
