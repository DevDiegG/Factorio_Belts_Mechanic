//
// Created by diego on 14/12/2026.
//

#ifndef FACTORIO_BELTS_MECHANIC_ITICKABLE_H
#define FACTORIO_BELTS_MECHANIC_ITICKABLE_H
#include <limits>

class ITickable {

public:

    std::size_t tick_priority { 0 };

    virtual ~ITickable() = default;
    virtual void Tick(float delta_time, bool animation_tick) = 0;

};


#endif //FACTORIO_BELTS_MECHANIC_ITICKABLE_H