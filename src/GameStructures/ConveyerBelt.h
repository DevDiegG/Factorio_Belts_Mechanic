//
// Created by diego on 16/12/2026.
//

#ifndef FACTORIO_BELTS_MECHANIC_CONVEYERBELT_H
#define FACTORIO_BELTS_MECHANIC_CONVEYERBELT_H
#include "../Animation/AnimComponent.h"
#include "../Interfaces/IPlaceable.h"
#include "../Interfaces/IRotatable.h"
#include "../StructureView/StructureView.h"
#include "../Enums.h"

namespace Structures {


    class ConveyerBelt : public IPlaceable , public IRotatable {

        Enums::Orientation orientation { };

        StructureView* structure_view { nullptr };

    public:

        bool is_fixed { false };
        Vector2 world_position { };
        Animation::AnimComponent anim_component { 0, 3};

        void Tick(float delta_time, bool animation_tick) override;
        void Place(Vector2 position) override;
        void Hover(Vector2 position) override;
        void UnPlace() override;
        void RotateTo(Enums::Orientation rotation) override;
        void Rotate(bool next) override;
        void UpdateCurrentFrame(std::size_t new_current_frame);

        ~ConveyerBelt() override = default;

        ConveyerBelt(bool is_fixed, Enums::Orientation orientation, std::size_t current_frame, Vector2 world_position, StructureView* structure_view);

        ConveyerBelt(StructureView* structure_view, Enums::Orientation orientation);
        ConveyerBelt(StructureView* structure_view);
    };


}

#endif //FACTORIO_BELTS_MECHANIC_CONVEYERBELT_H
