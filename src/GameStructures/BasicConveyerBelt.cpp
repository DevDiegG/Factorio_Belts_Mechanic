//
// Created by diego on 16/12/2026.
//

#include "BasicConveyerBelt.h"

#include "BeltsController.h"
#include "../Factories/StructureInitData.h"
#include "../Utils.h"
#include "raymath.h"

namespace Structures {

    void BasicConveyerBelt::Tick(float delta_time, bool animation_tick) {

        if (animation_tick) anim_component.NextFrame();

        structure_view->Draw(world_position, orientation, anim_component.current_frame);
    }

    void BasicConveyerBelt::Place(Vector2 position) {

        world_position = position;
        belts_controller->AddNewBelt(this);
    }


    void BasicConveyerBelt::Hover(Vector2 position) {

        world_position = position;

        Vector2 orientation_guide = Constants::ORIENTATION_DIRECTIONS.at(orientation);

        orientation_guide.x *= Constants::CELL_SIZE;
        orientation_guide.y *= Constants::CELL_SIZE;

        orientation_guide += world_position;

        DrawRectangle(orientation_guide.x , orientation_guide.y , 25, 25 , GREEN);


    }

    void BasicConveyerBelt::UnPlace() {

    }

    void BasicConveyerBelt::RotateTo(Enums::Orientation rotation) {

        orientation = rotation;
    }

    void BasicConveyerBelt::Rotate(bool next) {

        orientation = static_cast<Enums::Orientation>(Utils::Next(next, (int)(orientation), 3));
    }

    void BasicConveyerBelt::UpdateCurrentFrame(std::size_t new_current_frame) {

        anim_component.current_frame = new_current_frame;
    }

    BasicConveyerBelt::~BasicConveyerBelt() {

        belts_controller->EraseBelt(this);

        std::cout << "Destroyed Belt " << std::endl;
    }

    BasicConveyerBelt::BasicConveyerBelt() = default;

    BasicConveyerBelt::BasicConveyerBelt(bool is_fixed, Enums::Orientation orientation, std::size_t current_frame,Vector2 world_position, StructureView* structure_view)  :
    is_fixed(is_fixed), orientation(orientation), world_position(world_position) , structure_view(structure_view) {

        anim_component.current_frame = current_frame;
    }


    void BasicConveyerBelt::Construct(const StructureInitData &init_data, BeltsController *belts_controller, StructureView* structure_view) {

        this->orientation = init_data.orientation;
        this->world_position = init_data.world_position;
        this->grid_position = init_data.grid_position;
        this->grid_index = init_data.grid_index;
        this->structure_view = structure_view;
        this->belts_controller = belts_controller;
    }
} // Structures