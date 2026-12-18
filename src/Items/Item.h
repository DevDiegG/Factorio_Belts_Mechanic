//
// Created by diego on 17/12/2026.
//

#ifndef FACTORIO_BELTS_MECHANIC_ITEM_H
#define FACTORIO_BELTS_MECHANIC_ITEM_H
#include <cstddef>

#include "raylib.h"


class Item {

    std::size_t item_id;
    Vector2 world_position;

    public:

    Item(std::size_t item_id, Vector2& world_position);
};


#endif //FACTORIO_BELTS_MECHANIC_ITEM_H
