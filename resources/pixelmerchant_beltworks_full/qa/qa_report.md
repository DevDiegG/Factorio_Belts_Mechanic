# BELTWORKS full kit v1.0 - QA report

Overall: PASS

## Counts
```
{
 "belts": {
  "files": 132,
  "frames": 528,
  "sheets": 0
 },
 "machines": {
  "files": 36,
  "frames": 144,
  "sheets": 12
 },
 "inserters": {
  "files": 16,
  "frames": 128,
  "sheets": 0
 },
 "items": {
  "files": 42,
  "frames": 42,
  "sheets": 0
 },
 "floor": {
  "files": 9,
  "frames": 9,
  "sheets": 0
 },
 "walls": {
  "files": 16,
  "frames": 16,
  "sheets": 0
 },
 "pipes": {
  "files": 27,
  "frames": 39,
  "sheets": 0
 },
 "power": {
  "files": 2,
  "frames": 5,
  "sheets": 0
 },
 "atlases": 11,
 "total_files": 280,
 "total_frames": 911,
 "all_png": 1238
}
```

## Results
- Every PNG (1225 files incl. the 3 alternate palettes): only palette colours, alpha strictly 0/255, fully transparent pixels are RGB 0. 0 problems.
- Every file named in the JSON metadata (169) and in the Godot project (25 res:// paths) exists.
- Belts: every piece, tier and frame joins the straight belt pixel-exactly; machines, inserters, items, pipes, walls, floor, power checked by the per-batch QA scripts.
- Godot 4.4.1 (headless): wall, pipe, belt (3 tiers) and floor terrains paint the expected tiles (0 mismatches); the sample scene matches the layout; items flow for 3,600 frames with no errors.
- Godot render of the sample vs our reference render: 0 px different. Through the palette-swap shader vs the swapped PNGs: night 0 px, gb4 0 px, 1bit 0 px.
- Tiled: 1699 structural checks (ids, masks, Wang sets, animations, gids) with 0 failures; tmxrasterizer render of the sample map vs reference: 0 px different.
- Not tested: painting with the Wang brush by hand in the Tiled GUI, and the Godot editor GUI (only the command-line and renderer were used); Unity/GameMaker import.

## Package checks
- base_png: 316 checked, 0 problems 
- alt_night_png: 303 checked, 0 problems 
- alt_night_fileset: 303 checked, 0 problems 
- alt_gb4_png: 303 checked, 0 problems 
- alt_gb4_fileset: 303 checked, 0 problems 
- alt_1bit_png: 303 checked, 0 problems 
- alt_1bit_fileset: 303 checked, 0 problems 
- json_refs: 169 checked, 0 problems 
- godot_refs: 25 checked, 0 problems 

## Godot smoke output
```
walls terrain check: 66 cells, 0 mismatches
pipes terrain check: 25 cells, 15 distinct pieces, 0 mismatches
belt terrain tier 0: 22 cells, 0 bad
belt terrain tier 1: 22 cells, 0 bad
belt terrain tier 2: 22 cells, 0 bad
floor terrain concrete 2500 cells: { "concrete_a": 1436, "concrete_b": 830, "concrete_d": 86, "concrete_e": 34, "concrete_c": 114 }
floor terrain plate 2500 cells: { "plate_a": 1499, "plate_b": 887, "plate_c": 114 }
sample: belts 75 (0 bad), pipes 14 (0 bad), walls 57 (0 bad)
item flow after 3600 frames: spawned 564, consumed at ends 482, on belts 82
SMOKE PASS
```
