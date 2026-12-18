//
// Created by diego on 14/12/2026.
//

#include "../Utils.h"
#include "PlaceableController.h"
#include <iostream>
#include <ostream>
#include "raylib.h"
#include "../Art/ArtController.h"
#include "../Factories/StructuresFactory.h"
#include "../Factories/StructureInitData.h"
#include "../GameStructures/ConveyerBelt.h"
#include "../GridClasses/GridCell.h"
#include "../GridClasses/GridController.h"
#include "../Interfaces/IRotatable.h"
#include "../Inventory/InventoryController.h"

void PlaceableController::PlaceObject() {

    Vector2 pos = Utils::GetGridWorldPoint(GetScreenToWorld2D(GetMousePosition(), Constants::GAME_CAMERA), Constants::CELL_SIZE);

    std::size_t cell_index = Utils::WorldPositionToIndex(pos, Constants::CELL_SIZE, Constants::WORLD_CELL_WIDTH);

    std::cout << cell_index << std::endl;

    GridCell& selected_cell = (*grid_controller)[cell_index];

    if (selected_cell.grid_placeable) return;

    hovered_placeable->Place(pos);

    selected_cell.grid_placeable = std::move(hovered_placeable);

    StructureInitData init_data { inventory_controller->GetSelectedGameStructures(), last_orientation, pos};
    hovered_placeable = structures_factory->Create(init_data);

    //hovered_placeable = std::make_unique<Structures::ConveyerBelt>(&art_controller->belts_tile_set.at(0), last_orientation);

    // selected_cell.grid_placeable = std::make_unique<Structures::ConveyerBelt>(
    //     false, Enums::Orientation::Right, 0, pos, &art_controller->belts_tile_set.at(0));

}

void PlaceableController::RemoveObject() {

    Vector2 pos = Utils::GetGridWorldPoint(GetScreenToWorld2D(GetMousePosition(), Constants::GAME_CAMERA), Constants::CELL_SIZE);

    std::size_t cell_index = Utils::WorldPositionToIndex(pos, Constants::CELL_SIZE, Constants::WORLD_CELL_WIDTH);

    std::cout << cell_index << std::endl;

    GridCell& selected_cell = (*grid_controller)[cell_index];

    if (!selected_cell.grid_placeable) return;

    selected_cell.grid_placeable.release();
}

void PlaceableController::Tick(float delta_time, bool animation_tick) {

    DrawHoveredItem();

    if (IsMouseButtonDown(MOUSE_BUTTON_LEFT)) {

        PlaceObject();

    }else if (IsMouseButtonDown(MOUSE_BUTTON_RIGHT)) {

        RemoveObject();

    }else if (GetMouseWheelMoveV().y != 0) {

        TryRotateObject(GetMouseWheelMoveV().y > 0);
    }

}

void PlaceableController::TryRotateObject(bool next) {

    last_orientation  = static_cast<Enums::Orientation>(Utils::Next(next, (int)(last_orientation), 3));

    if (IRotatable *rotatable = dynamic_cast<IRotatable *>(hovered_placeable.get())) {

        rotatable->RotateTo(last_orientation);
    }

}


void PlaceableController::DrawHoveredItem() {

    if (!hovered_placeable) return;

    Vector2 pos = Utils::GetGridWorldPoint(GetScreenToWorld2D(GetMousePosition(), Constants::GAME_CAMERA), Constants::CELL_SIZE);

    hovered_placeable->Hover(pos);
    hovered_placeable->Tick(0.f, false);
}

void PlaceableController::Initialize() {

    last_orientation = Enums::Orientation::Right;

    StructureInitData init_data { inventory_controller->GetSelectedGameStructures(), last_orientation, { 0, 0}};
    hovered_placeable = structures_factory->Create(init_data);

}
