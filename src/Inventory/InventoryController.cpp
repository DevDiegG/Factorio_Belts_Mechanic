//
// Created by diego on 14/12/2026.
//

#include "InventoryController.h"
#include "raylib.h"
#include "../Enums.h"
#include "../Utils.h"

void InventoryController::Tick(float delta_time, bool animation_tick) {

    const Vector2 mouse_wheel = GetMouseWheelMoveV();

     if (mouse_wheel.y != 0) {

         bool next = mouse_wheel.y > 0;
         selected_structure = Utils::Next(next, selected_structure, game_structures.size() - 1);
    }

}

void InventoryController::Initialize() {

    game_structures.push_back(Enums::GameStructures::BasicConveyerBelt);
}

Enums::GameStructures InventoryController::GetSelectedGameStructures() {

    return game_structures.at(selected_structure);
}
