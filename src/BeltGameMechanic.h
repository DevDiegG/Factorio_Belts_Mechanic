//
// Created by diego on 14/12/2026.
//

#ifndef FACTORIO_BELTS_MECHANIC_BELTGAMEMECHANIC_H
#define FACTORIO_BELTS_MECHANIC_BELTGAMEMECHANIC_H
#include <memory>
#include "vector"

class CameraController;
class GridController;
class PlaceableController;
class InventoryController;
class ArtController;
class ITickable;


class BeltGameMechanic {

    float animation_time;

    std::vector<ITickable*> game_ticks { };
    std::unique_ptr<GridController> grid_system { nullptr };
    std::unique_ptr<CameraController> camera_controller { nullptr };
    std::unique_ptr<PlaceableController> placeable_controller { nullptr };
    std::unique_ptr<InventoryController> inventory_controller { nullptr };
    std::unique_ptr<ArtController> art_controller { nullptr };

public:
    void Initialize();
    void Tick();
    bool ShouldClose();
    void Close();

    BeltGameMechanic();
    ~BeltGameMechanic();
};


#endif //FACTORIO_BELTS_MECHANIC_BELTGAMEMECHANIC_H
