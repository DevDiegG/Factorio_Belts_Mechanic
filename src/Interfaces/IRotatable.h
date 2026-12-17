//
// Created by diego on 17/12/2026.
//

#ifndef FACTORIO_BELTS_MECHANIC_IROTATABLE_H
#define FACTORIO_BELTS_MECHANIC_IROTATABLE_H
#include "raylib.h"


namespace Enums {
    enum class Orientation;
}

class IRotatable {

public:

    virtual ~IRotatable() = default;

    virtual void RotateTo(Enums::Orientation rotation) = 0;
    virtual void Rotate(bool next) = 0;
};

#endif //FACTORIO_BELTS_MECHANIC_IROTATABLE_H