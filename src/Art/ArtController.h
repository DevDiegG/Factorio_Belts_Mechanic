//
// Created by diego on 16/12/2026.
//

#ifndef FACTORIO_BELTS_MECHANIC_ARTLOADER_H
#define FACTORIO_BELTS_MECHANIC_ARTLOADER_H
#include <cstddef>
#include <string>
#include <unordered_map>
#include "../StructureView/StructureView.h"

class ArtController {

    public:
    std::unordered_map<std::size_t , StructureView> belts_tile_set { };
    void Initialize();
};


#endif //FACTORIO_BELTS_MECHANIC_ARTLOADER_H
