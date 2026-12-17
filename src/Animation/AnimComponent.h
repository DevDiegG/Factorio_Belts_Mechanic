//
// Created by diego on 16/12/2026.
//

#ifndef FACTORIO_BELTS_MECHANIC_ANIMCOMPONENT_H
#define FACTORIO_BELTS_MECHANIC_ANIMCOMPONENT_H
#include <cstddef>

namespace Animation {

    struct AnimComponent {

        std::size_t current_frame { 0 };
        std::size_t max_frame { 3 };

        void Update(float delta_time);

        void NextFrame();
    };
} // Animation

#endif //FACTORIO_BELTS_MECHANIC_ANIMCOMPONENT_H
