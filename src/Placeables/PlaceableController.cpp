//
// Created by diego on 14/12/2026.
//

#include "../Constants.h"
#include "../Utils.h"
#include "PlaceableController.h"
#include "raylib.h"


void PlaceableController::PlaceObject() {

    Vector2 pos = Utils::GetGridWorldPoint(GetScreenToWorld2D(GetMousePosition(), Constants::GAME_CAMERA), Constants::CELL_SIZE);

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
