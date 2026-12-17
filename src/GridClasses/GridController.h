//
// Created by diego on 14/12/2026.
//

#ifndef FACTORIO_BELTS_MECHANIC_GRIDSYSTEM_H
#define FACTORIO_BELTS_MECHANIC_GRIDSYSTEM_H
#include "../Interfaces/ITickable.h"
#include <array>
#include <cstddef>
#include "../Constants.h"
#include <memory>
#include "GridCell.h"


typedef std::array<GridCell, Constants::WORLD_GRID_SIZE> GridArray;

class GridController : public ITickable {

    const std::size_t grid_width;
    const std::size_t grid_height;
    std::unique_ptr<GridArray> grid { nullptr };
public:

    GridController(std::size_t grid_width, std::size_t grid_height);
    void Draw();
    void Tick(float delta_time, bool animation_tick) override;
    void Initialize();

    GridCell& operator[](std::size_t index) {
        return grid->at(index);
    }

};


#endif //FACTORIO_BELTS_MECHANIC_GRIDSYSTEM_H
