//
// Created by diego on 14/12/2026.
//


#include "../Utils.h"
#include "PlaceableController.h"

#include <iostream>
#include <ostream>

#include "raylib.h"
#include "../GridClasses/GridCell.h"
#include "../GridClasses/GridController.h"

void PlaceableController::PlaceObject() {

    Vector2 pos = Utils::GetGridWorldPoint(GetScreenToWorld2D(GetMousePosition(), Constants::GAME_CAMERA), Constants::CELL_SIZE);

    std::size_t cell_index = Utils::WorldPositionToIndex(pos, Constants::CELL_SIZE, Constants::WORLD_CELL_WIDTH);

    std::cout << cell_index << std::endl;

    GridCell& selected_cell = (*grid_controller)[cell_index];

}

void PlaceableController::RemoveObject() {

}

void PlaceableController::Tick(float delta_time) {

    if (IsMouseButtonPressed(MOUSE_BUTTON_LEFT)) {

        PlaceObject();

    }else if (IsMouseButtonPressed(MOUSE_BUTTON_RIGHT)) {

        RemoveObject();
    }

}
