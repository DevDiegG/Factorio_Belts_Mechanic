//
// Created by diego on 18/12/2026.
//

#include "StructureInitData.h"

StructureInitData::StructureInitData(Enums::GameStructures structure_type, Enums::Orientation orientation,Vector2 world_position, std::size_t grid_index, Vector2 grid_position)
    : structure_type(structure_type), orientation(orientation), world_position(world_position) , grid_index(grid_index) , grid_position(grid_position)
{}
