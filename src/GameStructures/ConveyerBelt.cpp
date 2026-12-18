//
// Created by diego on 16/12/2026.
//

#include "ConveyerBelt.h"

#include "../Utils.h"

namespace Structures {

    void ConveyerBelt::Tick(float delta_time, bool animation_tick) {

        if (animation_tick) anim_component.NextFrame();

        std::cout << anim_component.current_frame << std::endl;
        structure_view->Draw(world_position, orientation, anim_component.current_frame);


    }

    void ConveyerBelt::Place(Vector2 position) {

        world_position = position;
    }

    void ConveyerBelt::Hover(Vector2 position) {
        world_position = position;
    }

    void ConveyerBelt::UnPlace() {

    }

    void ConveyerBelt::RotateTo(Enums::Orientation rotation) {

        orientation = rotation;
    }

    void ConveyerBelt::Rotate(bool next) {

        orientation = static_cast<Enums::Orientation>(Utils::Next(next, (int)(orientation), 3));
    }

    void ConveyerBelt::UpdateCurrentFrame(std::size_t new_current_frame) {

        anim_component.current_frame = new_current_frame;
    }

    ConveyerBelt::ConveyerBelt(bool is_fixed, Enums::Orientation orientation, std::size_t current_frame,Vector2 world_position, StructureView* structure_view)  :
    is_fixed(is_fixed), orientation(orientation), world_position(world_position) , structure_view(structure_view) {

        anim_component.current_frame = current_frame;
    }

    ConveyerBelt::ConveyerBelt(StructureView *structure_view,  Enums::Orientation orientation) : structure_view(structure_view) , orientation(orientation) {

    }

    ConveyerBelt::ConveyerBelt(StructureView *structure_view) : structure_view(structure_view) {

    }
} // Structures