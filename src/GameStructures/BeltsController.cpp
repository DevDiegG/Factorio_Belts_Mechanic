//
// Created by diego on 18/12/2026.
//

#include "BeltsController.h"

#include <cassert>

#include "BasicConveyerBelt.h"
#include "../Utils.h"
#include "../GridClasses/GridController.h"

void BeltsController::Initialize() {
}

void BeltsController::Construct(GridController *gridController) {

    this->gridController = gridController;
}

void BeltsController::AddNewBelt(Structures::BasicConveyerBelt *new_belt) {


    belts.push_back(new_belt);

    std::cout << Enums::to_string(new_belt->orientation) << std::endl;

    const auto neighbors = GetNeighbors(new_belt->grid_index);
    Vector2 grid_position = new_belt->grid_position;

    for (const auto& neighbor : neighbors) {

        if (neighbor == nullptr) continue;

        std::cout << neighbor->grid_index << std::endl;

        if (Utils::GetOrientationNextPosition(neighbor->orientation, neighbor->grid_position) == grid_position)
        {
            new_belt->anim_component.current_frame = neighbor->anim_component.current_frame;
            new_belt->belt_tail = neighbor;
            neighbor->belt_tip = new_belt;

            break;
        }

    }
}

std::array<Structures::BasicConveyerBelt* , 4> BeltsController::GetNeighbors(std::size_t grid_index) {

    std::cout << Constants::WORLD_CELL_WIDTH << std::endl;
    auto neighbors_index = Utils::GetDiamondNeighborsIndex(grid_index, Constants::WORLD_CELL_WIDTH, Constants::WORLD_CELL_WIDTH, 1);
    assert(!neighbors_index.empty());

    std::array<Structures::BasicConveyerBelt* , 4> neighbors { };

    std::cout << "aAAA" << std::endl;


    for (auto i { 0 }; i < neighbors_index.size(); ++i) {

        std::cout << neighbors_index[i] << std::endl;

        if (neighbors_index[i] == Constants::NULL_INDEX) {

            neighbors[i] = nullptr;
            continue;
        }

        if (Structures::BasicConveyerBelt *belt = dynamic_cast<Structures::BasicConveyerBelt*>((*gridController)[neighbors_index[i]].grid_placeable.get())) {

            neighbors[i] = belt;

        }else {

            neighbors[i] = nullptr;
        }

    }

    return neighbors;
}

void BeltsController::AddBeltSegment(std::unique_ptr<BeltSegment> belt_segment) {
}

BeltsController::~BeltsController() = default;

void BeltsController::Tick(float delta_time, bool animation_tick) {

    Vector2 dif (Constants::CELL_SIZE / 2, Constants::CELL_SIZE / 2);

    for (const auto& belt : belts) {

        std::cout << belt->grid_index << std::endl;

        if (belt->belt_tip != nullptr) {

            DrawLineEx(belt->world_position + dif, belt->belt_tip->world_position + dif, 5,GREEN );
        }
    }
}

void BeltsController::EraseBelt(Structures::BasicConveyerBelt *basic_conveyer_belt) {

    for (const auto& belt : belts) {

        if (belt == basic_conveyer_belt) continue;

        if (belt->belt_tip == basic_conveyer_belt) {

            belt->belt_tip = nullptr;
        }

        if (belt->belt_tail == basic_conveyer_belt) {

            belt->belt_tail = nullptr;
        }
    }

    std::erase(belts, basic_conveyer_belt);
}
