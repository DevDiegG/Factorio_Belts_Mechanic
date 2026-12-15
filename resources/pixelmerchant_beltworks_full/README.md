# BELTWORKS: Factory & Conveyor Kit (16x16), FULL KIT v1.0
by PixelMerchant · Pixelmerchant-32 palette · top-down 3/4 view · 16 px grid

Conveyor belts in 3 speed tiers where every join lines up, 12 animated machines with idle / working / blocked
states, 4 kinds of inserter arm, pipes, power poles, walls and floors, a 21-item resource chain, 3 alternate
palettes, and ready-made Godot 4 and Tiled projects.

## Asset count (counted from the files in this download)
| Category | Sprite files | Frames | Notes |
|---|---|---|---|
| Belts | 132 | 528 | 3 tiers (steel, copper, violet) x 44 pieces: 4 straights, 8 corners, 8 T-merges, 8 splitters, 4 start + 4 end caps, 4 underground entrances + 4 exits; 4 frames each |
| Machines | 36 | 144 | 12 machines x idle / working / blocked, 4 frames each (+ 12 per-machine sheets) |
| Inserters | 16 | 128 | steel, copper, violet (16x16) + long-reach (48x48), 4 directions, 8 frames |
| Items | 42 | 42 | 21 items, each as a 16x16 icon and an 8x8 on-belt sprite |
| Pipes | 27 | 39 | 15 connection pieces (4-bit autotile), 4 animated sight glasses, 4 pipe-to-ground, 4 machine port overlays |
| Walls | 16 | 16 | 16-piece 4-bit autotile |
| Floor | 9 | 9 | concrete x5, tread plate x3, hazard stripes; variants of a family mix seamlessly |
| Power | 2 | 5 | small pole (16x32), lattice pylon (32x48, 4-frame aviation lamp) |
| **Total** | **280** | **911** | plus 11 atlas sheets; everything again in 3 alternate palettes |

Machines: drill, smelter, assembler (also in the free demo), sawmill, press, lathe, pump, furnace T2, chemical plant,
generator, storage chest, splitter box.
Items: iron/copper/gold ore, coal, stone, sand, log, iron/copper/gold/steel ingot, glass, plank, iron/copper plate,
gear, screw, pipe, copper wire, circuit, battery.

## What's inside
| Folder | Contents |
|---|---|
| `sprites/<category>/` | every sprite as its own PNG. `<name>_<size>x<frames>.png` = horizontal strip, `<name>_<size>.png` = single frame |
| `sprites/atlas/` | the same art packed into atlases (what the Godot/Tiled files use) |
| `sprites/*.json` | metadata: belts_full, machines, inserters, items, pipes, walls, floor_full, poles (see below) |
| `alt_palettes/night/`, `gb4/`, `1bit/` | the complete `sprites/` tree in the Night, GB-4 (4 greens) and 1-bit palettes. Same names and layout |
| `palettes/` | Pixelmerchant-32 + the 3 alternates as .gpl (GIMP/Aseprite/Krita), .hex, 32x1 LUT, and a 32x4 swap LUT |
| `godot/` | Godot 4.4 project: TileSet with terrains, sample factory scene, autotile + item-flow scripts, palette-swap shader |
| `tiled/` | Tiled 1.10+ tilesets with animations, properties and Wang sets, plus the sample map |
| `previews/` | GIFs, contact sheet, palette comparison, engine renders |
| `qa/` | QA report |

## Import settings (important for pixel art)
- **Filter: nearest / point.** Never bilinear. Scale by whole numbers only (2x, 3x, 4x).
- **No compression.** Use lossless / uncompressed textures. Lossy or VRAM/GPU compression shifts colours, which breaks
  the seamless joins and the palette swap.
- **No mipmaps**, no "fix alpha border", no premultiply. Transparency is strictly 0 or 255.
- Godot 4: Project Settings > Rendering > Textures > Default Texture Filter = **Nearest** (set in the sample project),
  Import dock > Compress Mode = **Lossless** (Godot's 2D default), Mipmaps off. Turn on Rendering > 2D > Snap 2D Transforms to Pixel.
- Unity: Texture Type Sprite (2D and UI), Filter Mode **Point (no filter)**, Compression **None**, Pixels Per Unit **16**,
  Generate Mip Maps off, Max Size 2048 (the tallest atlas, machines, is 128x1152).
- GameMaker / Construct / Phaser / LÖVE: turn off texture interpolation / smoothing / antialias for these images.

## Specs
- Base grid 16x16. Machines 32x32 = 2x2 cells, anchored at the top-left cell of the footprint.
- Belts: 4 frames, items move 1 px per frame. Steel 12.5 fps, copper 25 fps, violet 37.5 fps (= 12.5 / 25 / 37.5 px/s).
  All belt pieces of a tier are frame-synced, and every edge matches the straight belt pixel for pixel in every frame.
- Machines 8 fps. Lamp: green = working, slow gold blink = idle, red fast blink = blocked. Inputs/outputs per machine are in machines.json.
- Inserters: strip direction = the side it drops to; it picks up from the opposite side (frames 0-3 holding, drops on frame 4).
  Steel 8 fps, copper 16, violet 24. Long-reach: 48x48, draw at the cell minus 16 px, reaches 2 tiles. Claw position per frame is in inserters.json.
- Pipes and walls: 4-bit masks n=1 e=2 s=4 w=8 (walls.json / pipes.json list mask + atlas position for every piece).
  Pipe-to-ground pieces pair in a straight line; machine port overlays are drawn on top of the pipe next to the pump / chemical plant.
- Power: small pole = 1x1 footprint drawn 16 px above its cell; pylon = 2x2 footprint drawn 16 px above. Wire attach points
  and a wire rule (1 px #1B1F3B, sag = 2 + span/24 px) are in poles.json.
- Floor: variants of one family share an identical border ring, so any mix is seamless. Suggested random weights are in floor_full.json.

## Godot 4 (tested with 4.4.1)
Open `godot/project.godot` and press F5: the sample factory runs, with items riding the belts, through the tunnel, the splitter
and the merges. Main scene: `beltworks_full_sample.tscn`.

TileSet `beltworks_full_tileset.tres` sources:
| id | source | notes |
|---|---|---|
| 0, 1, 2 | belts steel / copper / violet | 44 animated tiles each (identical row layout) |
| 3 | floor | 9 tiles; probability = suggested weight |
| 4 | walls | 16 tiles, atlas cell (mask % 4, mask / 4) |
| 5 | pipes | 27 tiles (sight glass animated) |
| 6 | machines | 36 tiles (12 machines x 3 states), 32x32, texture origin set so the tile sits on its top-left cell |
| 7 / 8 | inserters 16 / long-reach 48 | 8-frame tiles |
| 9 / 10 | small pole / pylon | offset so the sprite sits on its footprint |

Custom data layers (strings): `kind`, `flow`, `in_edges`, `out_edges`, `name`, `state`, `tier`, `family`.

Terrains (Terrains tab, all "Match Sides"):
- set 0 `belt_steel / belt_copper / belt_violet`: paint a belt layout and the right corner / T / cap shapes appear.
  Terrain painting can't know the direction, so it places the east/south-flowing piece for each shape. For a specific
  direction, call `BeltAutotile.paint_path(layer, cells, cap_start, cap_end, BeltAutotile.TIER_SOURCE["copper"])`.
- set 1 `wall`, set 2 `pipe`: paint and the 16 / 15 connection pieces are picked automatically.
- set 3 `floor_concrete / floor_plate / floor_hazard`: paint an area and random variants appear with the suggested weights.

Scripts (free to use in your game):
- `scripts/belt_autotile.gd`: the free demo's belt autotiler plus tiers and underground pieces (`underground_coords()`), same API.
- `scripts/grid_autotile.gd`: `paint_walls()`, `paint_pipes()` (with machine-port edges), `place_pipe_special()`.
- `scripts/item_flow.gd`: moves 8x8 items along any belt layer using only the tile custom data (follows in/out edges,
  alternates splitter outputs, tunnels through underground pairs). A demo, not a logistics engine: no collisions or back-pressure.
- `scripts/palette_swap.gdshader`: put it on a TileMapLayer or Sprite2D with `palettes/pixelmerchant-32_swap_lut_32x4.png`
  (copied to `godot/beltworks/`) to switch to Night (1), GB-4 (2) or 1-bit (3) at runtime.
- `tools/build_full.gd` regenerates the TileSet and scene from the JSON; `tools/smoke.gd` re-runs the checks below;
  `tools/capture.gd` renders screenshots.

## Tiled (1.10+)
Open `tiled/beltworks_full_sample.tmx`. Tilesets are in `tiled/tilesets/` and point at `sprites/atlas/` (keep the folder layout).
- Wang sets (Terrain Sets panel): `walls` (edge, 16 tiles), `pipes` (edge, 15 tiles), `belt_steel/copper/violet` (edge, 14 shapes each,
  east/south-flowing like Godot), `floor` (concrete / plate / hazard; tile probability = suggested weight).
- Machines, the pylon and the long-reach inserter have a tile offset, so you place them on the same cell as in Godot
  (the top-left cell of the footprint; for the long-reach arm, its own cell).
- Tile animations play in the editor. Tiles carry the same properties as the Godot custom data.
- Object layers: `Wires` (polylines between attach points) and `ItemSpawns` (points with an `item` property).
- Animation timing is stored in whole milliseconds, so the violet belt runs at 27 ms per frame (37.0 fps instead of 37.5).

## Palette swaps
`alt_palettes/<night|gb4|1bit>/sprites/` mirrors `sprites/` file for file. Swap the folder, or use the shader at runtime.
They are generated by remapping each of the 32 palette indices (palettes/*_lut_32x1.png), so they stay pixel-exact and binary-alpha.
Night keeps lamps, molten metal and safety paint bright. GB-4 uses 4 greens. 1-bit uses navy ink on paper.

## Metadata (sprites/*.json)
- `belts_full.json`: every piece's tier, kind, flow, in/out edges, atlas row, fps; `terrain_canonical` marks the Wang/terrain tiles.
- `machines.json`: states, fps, footprint, inputs/outputs, what each machine consumes/makes, lamp pixel, atlas rows.
- `inserters.json`: gripper position + holding flag per frame for every kind and direction, fps, draw offset.
- `items.json`: example recipe chain (balance it for your own game), atlas cells, which machine makes what.
- `pipes.json`, `walls.json`, `floor_full.json`, `poles.json`: masks, connections, ports, weights, attach points.

## Verified
- Every PNG (1225 files incl. the 3 alternate palettes): only palette colours, alpha strictly 0/255, fully transparent pixels are RGB 0. 0 problems.
- Every file named in the JSON metadata (169) and in the Godot project (25 res:// paths) exists.
- Belts: every piece, tier and frame joins the straight belt pixel-exactly; machines, inserters, items, pipes, walls, floor, power checked by the per-batch QA scripts.
- Godot 4.4.1 (headless): wall, pipe, belt (3 tiers) and floor terrains paint the expected tiles (0 mismatches); the sample scene matches the layout; items flow for 3,600 frames with no errors.
- Godot render of the sample vs our reference render: 0 px different. Through the palette-swap shader vs the swapped PNGs: night 0 px, gb4 0 px, 1bit 0 px.
- Tiled: 1699 structural checks (ids, masks, Wang sets, animations, gids) with 0 failures; tmxrasterizer render of the sample map vs reference: 0 px different.
- Not tested: painting with the Wang brush by hand in the Tiled GUI, and the Godot editor GUI (only the command-line and renderer were used); Unity/GameMaker import.

## Not included (so you know before buying)
No characters, enemies, UI kit, side-view belts, drop shadows, doors or filter inserters. The Godot item flow is a demo of how to
read the tile data, not a full logistics system.

## License
Use in personal and commercial games. Don't resell or redistribute the assets themselves. Credit appreciated, not required.
See LICENSE.txt. Made with AI assistance: the sprites are drawn by code that an AI assistant wrote, then reviewed pixel by pixel.
No AI image generator was used.

## Changelog
- v1.0 (2026-11-09): first release of the full kit.
