//
// Created by diego on 14/12/2026.
//

#ifndef FACTORIO_BELTS_MECHANIC_INVENTORYCONTROLLER_H
#define FACTORIO_BELTS_MECHANIC_INVENTORYCONTROLLER_H
#include <cstddef>
#include "../Interfaces/ITickable.h"


class InventoryController : public ITickable {

    std::size_t selected_item { 0 };

    void Tick(float delta_time, bool animation_tick) override;
};


#endif //FACTORIO_BELTS_MECHANIC_INVENTORYCONTROLLER_H
