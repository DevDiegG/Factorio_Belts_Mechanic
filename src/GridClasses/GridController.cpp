//
// Created by diego on 14/12/2026.
//

#include "GridController.h"

#include "../Utils.h"

GridController::GridController(std::size_t grid_width, std::size_t grid_height) : grid_width(grid_width), grid_height(grid_height) {

    grid = std::make_unique<GridArray>();
}

void GridController::Draw() {

    constexpr int cell_size =  Constants::CELL_SIZE;

    for (int i = 0; i < grid_width; i++) {

        DrawLine(i * cell_size, 0 , i * Constants::CELL_SIZE, Constants::WORLD_SIZE, BLACK);
    }

    for (int i = 0; i <  grid_height; i++) {

        DrawLine(0 , i * cell_size, Constants::WORLD_SIZE, i * cell_size, BLACK);
    }

}

void GridController::Tick(float delta_time, bool animation_tick) {

    Draw();

    for (auto& cell : *grid) {

        if (!cell.grid_placeable) continue;

        cell.grid_placeable->Tick(delta_time, animation_tick);
    }
}

void GridController::Initialize() {

    for (auto i { 0 }; i < grid->size(); i++) {

        (*grid)[i].world_position = Utils::GetWorldPosition(i , Constants::WORLD_CELL_WIDTH, Constants::CELL_SIZE);
    }

}
