//
// Created by diego on 16/12/2026.
//

#include "StructureView.h"

StructureView::StructureView(float scale) : tile_scale(scale) {

}

StructureView::StructureView() {
}

void StructureView::Draw(const Vector2 &position, const Enums::Orientation orientation, const std::size_t &frame) {

    DrawTextureEx(structures_tile_set[orientation][frame], position, 0, tile_scale, WHITE);
}
