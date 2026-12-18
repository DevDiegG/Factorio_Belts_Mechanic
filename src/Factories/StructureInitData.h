//
// Created by diego on 18/12/2026.
//

#ifndef FACTORIO_BELTS_MECHANIC_STRUCTUREINITDATA_H
#define FACTORIO_BELTS_MECHANIC_STRUCTUREINITDATA_H
#include "raylib.h"

// temporal data structure that wraps all info needed to create a object, some will use every peace others no

namespace Enums {
    enum class Orientation;
    enum class GameStructures;
}

struct StructureInitData {

    const Enums::GameStructures structure_type;
    const Enums::Orientation orientation;
    const Vector2 world_position;

    StructureInitData(Enums::GameStructures structure_type, Enums::Orientation orientation, Vector2 world_position);
};


#endif //FACTORIO_BELTS_MECHANIC_STRUCTUREINITDATA_H
