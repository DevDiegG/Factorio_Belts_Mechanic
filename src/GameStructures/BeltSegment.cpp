//
// Created by diego on 17/12/2026.
//

#include "BeltSegment.h"
#include <cassert>

#include "BasicConveyerBelt.h"
#include "../Utils.h"

void BeltSegment::IntroduceTile(Structures::BasicConveyerBelt *belt) {

    bool found = false;

    if (tip == nullptr) tip = belt;

    for (auto& conveyer_belt:  segments) {

        if (conveyer_belt == nullptr) {
            conveyer_belt = belt;
            found = true;
            break;
        }
    }

    assert(found);

    belt->UpdateCurrentFrame(Utils::Next(false, end->anim_component.current_frame, 3));
    
    end = belt;
}

void BeltSegment::Tick() {


}
