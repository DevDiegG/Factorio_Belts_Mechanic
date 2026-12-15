//
// Created by diego on 14/12/2026.
//

#ifndef FACTORIO_BELTS_MECHANIC_BELTGAMEMECHANIC_H
#define FACTORIO_BELTS_MECHANIC_BELTGAMEMECHANIC_H
#include <memory>
#include "vector"

class CameraController;
class GridSystem;
class ITickable;

class BeltGameMechanic {


    std::vector<ITickable*> game_ticks { };
    std::unique_ptr<GridSystem> grid_system { nullptr };
    std::unique_ptr<CameraController> camera_controller { nullptr };

public:
    void Initialize();
    void Tick();
    bool ShouldClose();
    void Close();

    BeltGameMechanic();
    ~BeltGameMechanic();
};


#endif //FACTORIO_BELTS_MECHANIC_BELTGAMEMECHANIC_H
