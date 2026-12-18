//
// Created by diego on 18/12/2026.
//

#ifndef FACTORIO_BELTS_MECHANIC_STRUCTUREINITDATA_H
#define FACTORIO_BELTS_MECHANIC_STRUCTUREINITDATA_H
#include <cstddef>

#include "raylib.h"
#pragma once

// temporal data structure that wraps all info needed to create a object, some will use every peace others no

struct StructureView;

namespace Enums {
    enum class Orientation;
    enum class GameStructures;
}

struct StructureInitData {

    const Enums::GameStructures structure_type;
    const Enums::Orientation orientation;
    const Vector2 world_position;
    const std::size_t grid_index;
    const Vector2 grid_position;

    StructureView* structure_view { nullptr };

    StructureInitData(Enums::GameStructures structure_type, Enums::Orientation orientation, Vector2 world_position, std::size_t grid_index, Vector2 grid_position);
};


#endif //FACTORIO_BELTS_MECHANIC_STRUCTUREINITDATA_H
