//
// Created by diego on 14/12/2026.
//

#ifndef FACTORIO_BELTS_MECHANIC_IPLACEABLE_H
#define FACTORIO_BELTS_MECHANIC_IPLACEABLE_H
#include "ITickable.h"
#include "raylib.h"


class IPlaceable : public virtual ITickable {

public:

    virtual ~IPlaceable() = default;

    virtual void Place(Vector2 position) = 0;
    virtual void Hover(Vector2 position) = 0;
    virtual void UnPlace() = 0;

};


#endif //FACTORIO_BELTS_MECHANIC_IPLACEABLE_H
