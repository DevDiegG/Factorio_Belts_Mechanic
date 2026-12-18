//
// Created by diego on 18/12/2026.
//

#include "StructureInitData.h"

StructureInitData::StructureInitData(Enums::GameStructures structure_type, Enums::Orientation orientation,Vector2 world_position)
    : structure_type(structure_type), orientation(orientation), world_position(world_position)
{}
