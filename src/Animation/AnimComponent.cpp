//
// Created by diego on 16/12/2026.
//

#include "AnimComponent.h"

#include "../Utils.h"

namespace Animation {

    void AnimComponent::NextFrame() {

        current_frame = Utils::Next(true, current_frame, max_frame);
    }
} // Animation