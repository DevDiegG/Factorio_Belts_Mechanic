//
// Created by diego on 14/12/2026.
//

#ifndef FACTORIO_BELTS_MECHANIC_BELTGAMEMECHANIC_H
#define FACTORIO_BELTS_MECHANIC_BELTGAMEMECHANIC_H
#include <memory>
#include "vector"

class StructuresFactory;
class CameraController;
class GridController;
class PlaceableController;
class InventoryController;
class ArtController;
class BeltsController;
class ITickable;


class BeltGameMechanic {

    float animation_time;

    std::vector<ITickable*> game_ticks { };
    std::unique_ptr<GridController> grid_system { nullptr };
    std::unique_ptr<CameraController> camera_controller { nullptr };
    std::unique_ptr<PlaceableController> placeable_controller { nullptr };
    std::unique_ptr<InventoryController> inventory_controller { nullptr };
    std::unique_ptr<StructuresFactory> structures_factory { nullptr };

public:

    std::unique_ptr<BeltsController> belts_controller { nullptr };
    std::unique_ptr<ArtController> art_controller { nullptr };

    void Initialize();
    void Tick();
    bool ShouldClose();
    void Close();

    BeltGameMechanic();
    ~BeltGameMechanic();
};


#endif //FACTORIO_BELTS_MECHANIC_BELTGAMEMECHANIC_H
