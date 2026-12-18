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
    class ConveyerBelt;
}

class BeltSegment {


    Structures::ConveyerBelt* tip { nullptr };
    Structures::ConveyerBelt* end { nullptr };

    std::array<Structures::ConveyerBelt*, Constants::CONVEYER_BELT_SEGMENT_SIZE> segments { };
    std::vector<std::size_t> items { };

    void IntroduceTile(Structures::ConveyerBelt* belt);
    void Tick();
};


#endif //FACTORIO_BELTS_MECHANIC_BELTSEGMENT_H
