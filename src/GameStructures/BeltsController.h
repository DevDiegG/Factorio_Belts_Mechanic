//
// Created by diego on 18/12/2026.
//

#ifndef FACTORIO_BELTS_MECHANIC_BELTSCONTROLLER_H
#define FACTORIO_BELTS_MECHANIC_BELTSCONTROLLER_H
#include <memory>
#include <vector>
#include "BeltSegment.h"
#include "../Interfaces/ITickable.h"

class GridController;

class BeltsController : public ITickable {

private:
    GridController* gridController { nullptr };
   // std::vector<std::unique_ptr<BeltSegment>> belt_segments { };

    std::vector<Structures::BasicConveyerBelt* > belts { };

public:

    void Initialize();
    void Construct(GridController* gridController);
    void AddNewBelt(Structures::BasicConveyerBelt* new_belt);
    std::array<Structures::BasicConveyerBelt *, 4> GetNeighbors(std::size_t grid_index);
    void AddBeltSegment(std::unique_ptr<BeltSegment> belt_segment);
    ~BeltsController() override;
    void Tick(float delta_time, bool animation_tick) override;

    void EraseBelt(Structures::BasicConveyerBelt * basic_conveyer_belt);
};


#endif //FACTORIO_BELTS_MECHANIC_BELTSCONTROLLER_H
