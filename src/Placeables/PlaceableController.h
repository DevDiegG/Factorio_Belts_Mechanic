//
// Created by diego on 14/12/2026.
//

#ifndef FACTORIO_BELTS_MECHANIC_PLACEABLECONTROLLER_H
#define FACTORIO_BELTS_MECHANIC_PLACEABLECONTROLLER_H
#include <memory>
#include "../Interfaces/ITickable.h"

class InventoryController;
class GridSystem;

class PlaceableController : public ITickable {

    std::shared_ptr<InventoryController> inventory_controller;
    std::shared_ptr<GridSystem> game_grid_system;

    void PlaceObject();

    void RemoveObject();

    void Tick(float delta_time) override;
};


#endif //FACTORIO_BELTS_MECHANIC_PLACEABLECONTROLLER_H
