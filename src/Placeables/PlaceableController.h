//
// Created by diego on 14/12/2026.
//

#ifndef FACTORIO_BELTS_MECHANIC_PLACEABLECONTROLLER_H
#define FACTORIO_BELTS_MECHANIC_PLACEABLECONTROLLER_H
#include <memory>
#include "../Interfaces/ITickable.h"

class InventoryController;
class GridController;

class PlaceableController : public ITickable {

    InventoryController* inventory_controller { nullptr };
    GridController* grid_controller { nullptr };

    void PlaceObject();
    void RemoveObject();
    void Tick(float delta_time) override;

public:

    void Construct(InventoryController* inventory_controller, GridController* game_grid_system) {

        this->inventory_controller = inventory_controller;
        this->grid_controller = game_grid_system;
    }

};


#endif //FACTORIO_BELTS_MECHANIC_PLACEABLECONTROLLER_H
