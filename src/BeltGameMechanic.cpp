//
// Created by diego on 14/12/2026.
//

#include "GridClasses/GridSystem.h"
#include "Camera/CameraController.h"
#include "BeltGameMechanic.h"
#include <iostream>
#include <ostream>
#include "raylib.h"
#include "Utils.h"

void BeltGameMechanic::Initialize() {


    std::cout << "Im a change" << std::endl;
    
    SetConfigFlags(FLAG_WINDOW_RESIZABLE);
    SetConfigFlags(FLAG_WINDOW_MAXIMIZED);

    InitWindow(GetScreenWidth(), GetScreenHeight(), "Factorio_Belts_Mechanic");
    MaximizeWindow();

    SetTargetFPS(60);

    camera_controller = std::make_unique<CameraController>();
    grid_system = std::make_unique<GridSystem>(Constants::WORLD_SIZE, Constants::WORLD_SIZE);

    game_ticks.push_back(grid_system.get());
    game_ticks.push_back(camera_controller.get());

    Camera2D& camera = Constants::GAME_CAMERA;

    camera.target = { 0, 0 };
    camera.offset = { 0, 0 };
    camera.rotation = 0.0f;
    camera.zoom = 1.0f;

}

void BeltGameMechanic::Tick() {

    BeginDrawing();
    ClearBackground(RAYWHITE);
    BeginMode2D(Constants::GAME_CAMERA);

    for (const auto& game_tick : game_ticks) {
        game_tick->Tick(GetFrameTime());
    }

    Vector2 pos = Utils::GetGridWorldPoint(GetScreenToWorld2D(GetMousePosition(), Constants::GAME_CAMERA), Constants::CELL_SIZE);

    std::cout << pos.x << ' ' << pos.y << std::endl;

    DrawRectangle(pos.x, pos.y, Constants::CELL_SIZE, Constants::CELL_SIZE, RED);

    DrawLine(0 , 0 , Constants::WORLD_SIZE, 0, BLACK);
    DrawLine(0 , Constants::WORLD_SIZE , Constants::WORLD_SIZE, Constants::WORLD_SIZE, BLACK);
    DrawLine(0 , 0 , 0, Constants::WORLD_SIZE, BLACK);
    DrawLine(Constants::WORLD_SIZE , 0 , Constants::WORLD_SIZE, Constants::WORLD_SIZE, BLACK);


    EndMode2D();
    EndDrawing();
}

bool BeltGameMechanic::ShouldClose() {

    return WindowShouldClose();
}

void BeltGameMechanic::Close() {

    //Dispose
}

BeltGameMechanic::BeltGameMechanic() = default;

BeltGameMechanic::~BeltGameMechanic() = default;
