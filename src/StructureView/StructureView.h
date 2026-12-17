//
// Created by diego on 16/12/2026.
//

#ifndef FACTORIO_BELTS_MECHANIC_STRUCTUREVIEW_H
#define FACTORIO_BELTS_MECHANIC_STRUCTUREVIEW_H
#include <cstddef>
#include <string>
#include <unordered_map>
#include <vector>
#include "raylib.h"

namespace Enums {
    enum class Orientation;
}

struct StructureView {

    std::pmr::unordered_map<Enums::Orientation,  std::vector<Texture2D>> structures_tile_set { };

    float tile_scale = 1;

    void Load();
    void Draw(const Vector2& position, Enums::Orientation orientation,  const std::size_t& frame);

    StructureView(float scale);
    StructureView();
};




#endif //FACTORIO_BELTS_MECHANIC_STRUCTUREVIEW_H
