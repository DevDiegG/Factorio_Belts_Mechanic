//
// Created by diego on 14/12/2026.
//

#ifndef FACTORIO_BELTS_MECHANIC_CONSTANTS_H
#define FACTORIO_BELTS_MECHANIC_CONSTANTS_H
#include <unordered_map>
#include "raylib.h"

#endif //FACTORIO_BELTS_MECHANIC_CONSTANTS_H

namespace Constants {

    inline Camera2D GAME_CAMERA { };
    inline constexpr int CAMERA_SPEED { 500 };
    inline constexpr int WORLD_SIZE { 3500 };
    inline constexpr int CELL_SIZE { 50 };
    inline constexpr int WORLD_GRID_SIZE = (WORLD_SIZE / CELL_SIZE) *  (WORLD_SIZE / CELL_SIZE);
    inline constexpr int WORLD_CELL_WIDTH { WORLD_SIZE / CELL_SIZE };

    inline const std::unordered_map<KeyboardKey, Vector2> CAMERA_INPUT_DIRECTIONS
    {
        {KEY_LEFT, {-1, 0}},
        {KEY_RIGHT, {1, 0}},
        {KEY_UP, {0, -1}},
        {KEY_DOWN, {0, 1}},

        {KEY_A, {1, 0}},
        {KEY_D, {-1, 0}},
        {KEY_W, {0, 1}},
        {KEY_S, {0, -1}},

    };

    //inline const std:.

}