//
// Created by diego on 18/12/2026.
//

#include "ConveyerBeltFactory.h"

#include "StructureInitData.h"
#include "../GameStructures/BasicConveyerBelt.h"
#include "../Art/ArtController.h"
#include "../GameStructures/BeltsController.h"

ConveyerBeltFactory::~ConveyerBeltFactory() {
}

void ConveyerBeltFactory::Construct(ArtController *art_controller, BeltsController* belts_controller) {

    this->art_controller = art_controller;
    this->belts_controller = belts_controller;
}

std::unique_ptr<IPlaceable> ConveyerBeltFactory::Create(const StructureInitData& init_data) {

    auto ptr = std::make_unique<Structures::BasicConveyerBelt>();

    ptr->Construct(init_data, belts_controller, &art_controller->belts_tile_set.at(0));

    return std::move(ptr);
}

ConveyerBeltFactory::ConveyerBeltFactory() {


}
