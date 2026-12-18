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

class BeltsController;
struct StructureInitData;

namespace Structures {


    class BasicConveyerBelt : public IPlaceable , public IRotatable {

        StructureView* structure_view { nullptr };
        BeltsController* belts_controller { nullptr };

    public:

        BasicConveyerBelt* belt_tip { nullptr };
        BasicConveyerBelt* belt_tail { nullptr };
        Enums::Orientation orientation { };
        bool is_fixed { false };
        Vector2 world_position { };
        Vector2 grid_position { };
        std::size_t grid_index { };

        Animation::AnimComponent anim_component { 0, 3};

        void Tick(float delta_time, bool animation_tick) override;
        void Place(Vector2 position) override;
        void Hover(Vector2 position) override;
        void UnPlace() override;
        void RotateTo(Enums::Orientation rotation) override;
        void Rotate(bool next) override;
        void UpdateCurrentFrame(std::size_t new_current_frame);

        ~BasicConveyerBelt() override;
        BasicConveyerBelt();

        BasicConveyerBelt(bool is_fixed, Enums::Orientation orientation, std::size_t current_frame, Vector2 world_position, StructureView* structure_view);

        void Construct(const StructureInitData& init_data, BeltsController* belts_controller, StructureView* structure_view);

    };


}

#endif //FACTORIO_BELTS_MECHANIC_CONVEYERBELT_H
