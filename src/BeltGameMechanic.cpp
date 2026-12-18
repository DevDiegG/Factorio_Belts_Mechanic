//
// Created by diego on 14/12/2026.
//

#include "GridClasses/GridController.h"
#include "Camera/CameraController.h"
#include "Placeables/PlaceableController.h"
#include "Inventory/InventoryController.h"
#include "GameStructures/BeltsController.h"
#include "Art/ArtController.h"
#include "Factories/StructuresFactory.h"
#include "BeltGameMechanic.h"
#include <iostream>
#include "raylib.h"
#include "Utils.h"
#include "Time/Time.h"


void BeltGameMechanic::Initialize() {


    SetConfigFlags(FLAG_WINDOW_RESIZABLE);
    SetConfigFlags(FLAG_WINDOW_MAXIMIZED);

    InitWindow(GetScreenWidth(), GetScreenHeight(), "Factorio_Belts_Mechanic");
    MaximizeWindow();

    SetTargetFPS(60);

    camera_controller = std::make_unique<CameraController>();
    placeable_controller = std::make_unique<PlaceableController>();
    grid_system = std::make_unique<GridController>(Constants::WORLD_SIZE, Constants::WORLD_SIZE);
    inventory_controller = std::make_unique<InventoryController>();
    art_controller = std::make_unique<ArtController>();
    structures_factory = std::make_unique<StructuresFactory>();
    belts_controller = std::make_unique<BeltsController>();

    belts_controller->Construct(grid_system.get());
    belts_controller->Initialize();

    art_controller->Initialize();
    inventory_controller->Initialize();

    structures_factory->Construct(this);
    structures_factory->Initialize();

    placeable_controller->Construct(inventory_controller.get() , grid_system.get(), art_controller.get(), structures_factory.get());
    placeable_controller->Initialize();

    grid_system->Initialize();


    game_ticks.push_back(inventory_controller.get());
    game_ticks.push_back(placeable_controller.get());
    game_ticks.push_back(grid_system.get());
    game_ticks.push_back(camera_controller.get());
    game_ticks.push_back(belts_controller.get());

    Camera2D& camera = Constants::GAME_CAMERA;

    camera.target = { 0, 0 };
    camera.offset = { 0, 0 };
    camera.rotation = 0.0f;
    camera.zoom = 1.0f;

    animation_time = GameTime::ANIMATION_FRAME_TIME;

}

void BeltGameMechanic::Tick() {

    BeginDrawing();
    ClearBackground(RAYWHITE);
    DrawFPS(0,0);
    BeginMode2D(Constants::GAME_CAMERA);

    const float frame_time { GetFrameTime() };

    animation_time -= frame_time;
    bool update_animations { false };

    if (animation_time <= 0) {

        animation_time = GameTime::ANIMATION_FRAME_TIME;
        update_animations = true;
    }

    for (const auto& game_tick : game_ticks) {
        game_tick->Tick(frame_time, update_animations);
    }

    // DrawLine(0 , 0 , Constants::WORLD_SIZE, 0, BLACK);
    // DrawLine(0 , Constants::WORLD_SIZE , Constants::WORLD_SIZE, Constants::WORLD_SIZE, BLACK);
    // DrawLine(0 , 0 , 0, Constants::WORLD_SIZE, BLACK);
    // DrawLine(Constants::WORLD_SIZE , 0 , Constants::WORLD_SIZE, Constants::WORLD_SIZE, BLACK);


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
