//
// Created by diego on 17/12/2026.
//

#ifndef FACTORIO_BELTS_MECHANIC_BELTSEGMENT_H
#define FACTORIO_BELTS_MECHANIC_BELTSEGMENT_H
#include <array>
#include <vector>
#include "../Constants.h"

class Item;

namespace Structures {
    class BasicConveyerBelt;
}

class BeltSegment {


    Structures::BasicConveyerBelt* tip { nullptr };
    Structures::BasicConveyerBelt* end { nullptr };

    std::array<Structures::BasicConveyerBelt*, Constants::CONVEYER_BELT_SEGMENT_SIZE> segments { };
    std::vector<std::size_t> items { };

    void IntroduceTile(Structures::BasicConveyerBelt* belt);
    void Tick();
};


#endif //FACTORIO_BELTS_MECHANIC_BELTSEGMENT_H
