//
// Created by diego on 14/12/2026.
//

#ifndef FACTORIO_BELTS_MECHANIC_UTILS_H
#define FACTORIO_BELTS_MECHANIC_UTILS_H
#include <cmath>
#include "raylib.h"

#endif //FACTORIO_BELTS_MECHANIC_UTILS_H

 namespace Utils {

     inline Vector2 GetGridWorldPoint(Vector2 position, const int cell_size) {

         return {
             std::floor(position.x / cell_size) * cell_size,
             std::floor(position.y / cell_size) * cell_size
         };
     }
 }