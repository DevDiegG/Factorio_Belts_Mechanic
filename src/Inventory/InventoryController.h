//
// Created by diego on 14/12/2026.
//

#ifndef FACTORIO_BELTS_MECHANIC_INVENTORYCONTROLLER_H
#define FACTORIO_BELTS_MECHANIC_INVENTORYCONTROLLER_H
#include <vector>
#include "../Interfaces/ITickable.h"


namespace Enums {
    enum class GameStructures;
}

class InventoryController : public ITickable {

    std::size_t selected_structure { 0 };
    std::vector<Enums::GameStructures> game_structures { };

public:
    void Tick(float delta_time, bool animation_tick) override;
    void Initialize();
    Enums::GameStructures GetSelectedGameStructures();
};


#endif //FACTORIO_BELTS_MECHANIC_INVENTORYCONTROLLER_H
