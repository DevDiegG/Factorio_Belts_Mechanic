//
// Created by diego on 18/12/2026.
//

#ifndef FACTORIO_BELTS_MECHANIC_BELTSCONTROLLER_H
#define FACTORIO_BELTS_MECHANIC_BELTSCONTROLLER_H
#include <memory>
#include <vector>
#include "BeltSegment.h"


class BeltsController {

    std::vector<std::unique_ptr<BeltSegment>> belt_segments { };

public:

    void Initialize();
    void AddBeltSegment(std::unique_ptr<BeltSegment> belt_segment);
};


#endif //FACTORIO_BELTS_MECHANIC_BELTSCONTROLLER_H
