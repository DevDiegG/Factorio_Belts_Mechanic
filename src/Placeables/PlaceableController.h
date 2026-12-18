//
// Created by diego on 14/12/2026.
//

#ifndef FACTORIO_BELTS_MECHANIC_PLACEABLECONTROLLER_H
#define FACTORIO_BELTS_MECHANIC_PLACEABLECONTROLLER_H
#include <memory>
#include "../Interfaces/ITickable.h"

class StructuresFactory;

namespace Enums {
    enum class Orientation;
}

class InventoryController;
class GridController;
class ArtController;
class IPlaceable;

class PlaceableController : public ITickable {

    InventoryController* inventory_controller { nullptr };
    StructuresFactory* structures_factory { nullptr };
    ArtController* art_controller { nullptr };
    GridController* grid_controller { nullptr };
    Vector2 last_valid_cell { 0 ,0 };
    Enums::Orientation last_orientation { };
    std::unique_ptr<IPlaceable> hovered_placeable { nullptr };

    void PlaceObject();
    void RemoveObject();
    void Tick(float delta_time, bool animation_tick) override;
    void TryRotateObject(bool next);
    void DrawHoveredItem();

public:

    void Initialize();
    void Construct(InventoryController* inventory_controller, GridController* game_grid_system, ArtController* art_controller, StructuresFactory* structures_factory) {

        this->inventory_controller = inventory_controller;
        this->grid_controller = game_grid_system;
        this->art_controller = art_controller;
        this->structures_factory = structures_factory;
    }

};


#endif //FACTORIO_BELTS_MECHANIC_PLACEABLECONTROLLER_H
