//
// Created by diego on 14/12/2026.
//

#ifndef FACTORIO_BELTS_MECHANIC_UTILS_H
#define FACTORIO_BELTS_MECHANIC_UTILS_H
#include <cmath>
#include <vector>
#include "Constants.h"
#include "Enums.h"
#include "raylib.h"
#include "raymath.h"
#include "iostream"

#pragma once

 namespace Utils {

     inline Vector2 GetOrientationNextPosition(Enums::Orientation orientation, const Vector2 from) {

         return Constants::ORIENTATION_DIRECTIONS.at(orientation) + from;
     }

     inline bool IsMouseInBounds(const int world_size, const Camera2D& camera) {

         const Vector2 mouse_world_position = GetScreenToWorld2D(GetMousePosition(), camera);

         if (mouse_world_position.x > world_size) return false;
         if (mouse_world_position.y > world_size) return false;

         return true;
     }

     inline int PreviousInt(int from, int max) {

         if (from == 0) return max;
         return from - 1;
     }

     inline int NextInt(int from , int max) {

         return from == max ? 0 : from + 1;
     }

     inline int Next(bool next, int from , int max) {

         return next ? NextInt(from, max) : PreviousInt(from, max);
     }

     inline Vector2 GetWorldPosition(const int cell_index, const int grid_width, const int cell_size) {

         int row = cell_index / grid_width ;
         int column = cell_index % grid_width;

         return Vector2(column * cell_size, row * cell_size);
     }

     inline std::vector<int> GetDiamondNeighborsIndex(int index, int  rows, int  cols, int  radius) {

         int r0 = index / cols;
         int c0 = index % cols;

         std::vector<int> neighbors { };

         for (int dr = -radius; dr <= radius; ++dr) {
             int max_dc = radius - std::abs(dr);
             for (int dc = -max_dc; dc <= max_dc; ++dc) {

                 if (dr == 0 && dc == 0) continue;

                 int r = r0 + dr;
                 int c = c0 + dc;

                 if (r >= 0 && r < rows && c >= 0 && c < cols) {

                     neighbors.push_back(r * cols + c);
                 }else
                 {

                     neighbors.push_back(Constants::NULL_INDEX);
                 }
             }
         }

         return neighbors;
     }

     inline Vector2 GetGridWorldPoint(Vector2 position, const int cell_size) {

         return {
             std::floor(position.x / cell_size) * cell_size,
             std::floor(position.y / cell_size) * cell_size
         };
     }

     inline Vector2 GetGridPosition(std::size_t index, const int world_size) {

         return Vector2( index % world_size, index / world_size );
     }

     inline std::size_t WorldPositionToIndex(Vector2 position, const int cell_size, const int grid_width) {

         std::size_t x = position.x / cell_size;
         std::size_t y = position.y / cell_size;

         return y * grid_width + x;
     }
 }

#endif //FACTORIO_BELTS_MECHANIC_UTILS_H
