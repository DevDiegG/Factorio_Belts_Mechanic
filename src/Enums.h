//
// Created by diego on 16/12/2026.
//

#ifndef FACTORIO_BELTS_MECHANIC_ENUMS_H
#define FACTORIO_BELTS_MECHANIC_ENUMS_H
#pragma once

namespace Enums {

    enum class Orientation {
        Up = 0, Right = 1, Down = 2, Left = 3
    };

    inline const char *to_string(Orientation e) {
        switch (e) {
            case Orientation::Up: return "Up";
            case Orientation::Right: return "Right";
            case Orientation::Down: return "Down";
            case Orientation::Left: return "Left";
            default: return "unknown";
        }
    }

    enum class BeltShape {
        Straight,
        Corner
    };

    enum class GameStructures {

        BasicConveyerBelt = 0,
    };
}


#endif //FACTORIO_BELTS_MECHANIC_ENUMS_H