//
// Created by diego on 18/12/2026.
//

#include "ConveyerBeltFactory.h"
#include "../GameStructures/ConveyerBelt.h"
#include "../Art/ArtController.h"

ConveyerBeltFactory::~ConveyerBeltFactory() {
}

void ConveyerBeltFactory::Construct(ArtController *art_controller) {

    this->art_controller = art_controller;

}

std::unique_ptr<IPlaceable> ConveyerBeltFactory::Create(const StructureInitData& init_data) {

    return std::make_unique<Structures::ConveyerBelt>(&art_controller->belts_tile_set.at(0));
}

ConveyerBeltFactory::ConveyerBeltFactory() {


}
