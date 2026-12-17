//
// Created by diego on 14/12/2026.
//

#ifndef FACTORIO_BELTS_MECHANIC_UTILS_H
#define FACTORIO_BELTS_MECHANIC_UTILS_H
#include <cmath>
#include "raylib.h"
#include "iostream"

#endif //FACTORIO_BELTS_MECHANIC_UTILS_H

 namespace Utils {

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

         if (from == max) return 0;

         return from + 1;
     }

     inline int Next(bool next, int from , int max) {

         if (next) return NextInt(from, max);
         else return PreviousInt(from, max);
     }

     inline Vector2 GetWorldPosition(const int cell_index, const int grid_width, const int cell_size) {

         int row = cell_index / grid_width ;
         int column = cell_index % grid_width;

         return Vector2(column * cell_size, row * cell_size);
     }

     inline Vector2 GetGridWorldPoint(Vector2 position, const int cell_size) {

         return {
             std::floor(position.x / cell_size) * cell_size,
             std::floor(position.y / cell_size) * cell_size
         };
     }

     inline std::size_t WorldPositionToIndex(Vector2 position, const int cell_size, const int grid_width) {

         std::size_t x = position.x / cell_size;
         std::size_t y = position.y / cell_size;

         return y * grid_width + x;
     }
 }