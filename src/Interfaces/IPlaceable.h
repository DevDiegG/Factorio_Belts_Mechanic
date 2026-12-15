//
// Created by diego on 14/12/2026.
//

#ifndef FACTORIO_BELTS_MECHANIC_IPLACEABLE_H
#define FACTORIO_BELTS_MECHANIC_IPLACEABLE_H
#include "raylib.h"


class IPlaceable {

public:

    virtual ~IPlaceable() = default;
    virtual void Place(Vector2 position) = 0;

};


#endif //FACTORIO_BELTS_MECHANIC_IPLACEABLE_H
