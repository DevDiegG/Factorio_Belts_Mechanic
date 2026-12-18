//
// Created by diego on 14/12/2026.
//

#ifndef FACTORIO_BELTS_MECHANIC_CONSTANTS_H
#define FACTORIO_BELTS_MECHANIC_CONSTANTS_H
#include <string>
#include <unordered_map>
#include "raylib.h"
#include "array"
#include "Enums.h"
#pragma once

namespace Enums {
    enum class Orientation;
}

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

    inline constexpr int NULL_INDEX { -1 };

    inline const std::unordered_map<Enums::Orientation, Vector2> ORIENTATION_DIRECTIONS
    {
        {Enums::Orientation::Up, { 0, -1}},
        {Enums::Orientation::Right, { 1, 0}},
        {Enums::Orientation::Down, { 0, 1}},
        {Enums::Orientation::Left, { -1, 0}},

    };


    inline constexpr std::string_view CONVEYER_BELT_TILE_PATH = "resources/belts/belts_tile_set.png";
    inline constexpr std::size_t CONVEYER_BELT_TILE_SIZE = 16;
    inline constexpr std::size_t CONVEYER_BELT_TILE_QUANTITY = 176;
    inline constexpr std::size_t CONVEYER_BELT_SEGMENT_SIZE = 10;
    inline constexpr std::array<std::size_t, 10> TILES_ORIENTATIONS { 0 , 1, 3, 4 };



    //inline const std:.

}

#endif //FACTORIO_BELTS_MECHANIC_CONSTANTS_H