//
// Created by diego on 14/12/2026.
//

#ifndef FACTORIO_BELTS_MECHANIC_GRIDCELL_H
#define FACTORIO_BELTS_MECHANIC_GRIDCELL_H
#include <memory>
#include "../Interfaces/IPlaceable.h"

struct GridCell {

    ~GridCell();
    GridCell();

    std::unique_ptr<IPlaceable> grid_placeable { nullptr };
    Vector2 world_position;
    bool is_filled = false;

    [[nodiscard]] bool IsOccupied() const { return grid_placeable != nullptr; }
    [[nodiscard]] IPlaceable* Get() const { return grid_placeable.get(); }


    void Construct(Vector2 world_position) {

        this->world_position = world_position;
    };

    void Draw();

};


#endif //FACTORIO_BELTS_MECHANIC_GRIDCELL_H
