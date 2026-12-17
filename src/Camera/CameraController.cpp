//
// Created by diego on 14/12/2026.
//

#include "CameraController.h"
#include "raylib.h"
#include "../Constants.h"
#include "raymath.h"

void CameraController::FixCameraBounds() {

    Vector2& camera_offset = Constants::GAME_CAMERA.offset;

    int max_width = Constants::WORLD_SIZE - GetScreenWidth();
    int max_height = Constants::WORLD_SIZE - GetScreenHeight();

    if (camera_offset.x > 0) camera_offset.x = 0;
    else if (camera_offset.x * -1 > max_width) camera_offset.x = max_width * -1;

    if (camera_offset.y > 0) camera_offset.y = 0;
    else if (camera_offset.y * -1 > max_height) camera_offset.y = max_height * -1;
}

CameraController::~CameraController() = default;

void CameraController::Tick(float delta_time, bool animation_tick) {

    Camera2D& camera = Constants::GAME_CAMERA;
    Vector2 direction { 0, 0 };

    for (const auto& key_input : Constants::CAMERA_INPUT_DIRECTIONS) {

        if (IsKeyDown(key_input.first)) direction += key_input.second;
    }

    camera.offset += (Vector2Normalize(direction) * Constants::CAMERA_SPEED * delta_time);

    FixCameraBounds();

}
