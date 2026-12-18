cmake_minimum_required(VERSION 4.3)
project(Factorio_Belts_Mechanic)

set(CMAKE_CXX_STANDARD 20)

include(FetchContent)
FetchContent_Declare(
        raylib
        GIT_REPOSITORY https://github.com/raysan5/raylib.git
        GIT_TAG 5.5
)

FetchContent_Declare(
        json
        GIT_REPOSITORY https://github.com/nlohmann/json.git
        GIT_TAG v3.12.0
)


FetchContent_MakeAvailable(json)
FetchContent_MakeAvailable(raylib)

add_executable(Factorio_Belts_Mechanic main.cpp
        BeltGameMechanic.cpp
        BeltGameMechanic.h
        Constants.h
        Camera/CameraController.cpp
        Camera/CameraController.h
        Utils.h
        GridClasses/GridController.cpp
        GridClasses/GridController.h
        GridClasses/GridCell.cpp
        GridClasses/GridCell.h
        Interfaces/IPlaceable.h
        Inventory/InventoryController.cpp
        Inventory/InventoryController.h
        Interfaces/ITickable.h
        Placeables/PlaceableController.cpp
        Placeables/PlaceableController.h
        GameStructures/BasicConveyerBelt.cpp
        GameStructures/BasicConveyerBelt.h
        Enums.h
        Animation/AnimComponent.cpp
        Animation/AnimComponent.h
        StructureView/StructureView.cpp
        StructureView/StructureView.h
        Art/ArtController.cpp
        Art/ArtController.h
        Time/Time.cpp
        Time/Time.h
        Interfaces/IRotatable.h
        GameStructures/BeltSegment.cpp
        GameStructures/BeltSegment.h
        Items/Item.cpp
        Items/Item.h
        GameStructures/BeltsController.cpp
        GameStructures/BeltsController.h
        Interfaces/IFactory.h
        Factories/StructuresFactory.cpp
        Factories/StructuresFactory.h
        Factories/ConveyerBeltFactory.cpp
        Factories/ConveyerBeltFactory.h
        Factories/StructureInitData.cpp
        Factories/StructureInitData.h
)


target_link_libraries(Factorio_Belts_Mechanic PRIVATE raylib PRIVATE
        nlohmann_json::nlohmann_json)

target_link_options(Factorio_Belts_Mechanic PRIVATE
        -static-libgcc
        -static-libstdc++
)
