//
// Created by diego on 18/12/2026.
//

#include "StructuresFactory.h"
#include "ConveyerBeltFactory.h"
#include "StructureInitData.h"
#include "../BeltGameMechanic.h"
#include "../GameStructures/BasicConveyerBelt.h"

std::unique_ptr<IPlaceable> StructuresFactory::Create(const StructureInitData& init_data) {

    return structures_factory.at(init_data.structure_type)->Create(init_data);
}

void StructuresFactory::Construct(BeltGameMechanic *belt_mechanic) {

    this->belt_mechanic = belt_mechanic;
}

void StructuresFactory::Initialize() {

    std::unique_ptr<ConveyerBeltFactory> conveyer_belt_factory = std::make_unique<ConveyerBeltFactory>();

    conveyer_belt_factory->Construct(belt_mechanic->art_controller.get(), belt_mechanic->belts_controller.get());

    structures_factory[Enums::GameStructures::BasicConveyerBelt] = std::move(conveyer_belt_factory);

}
