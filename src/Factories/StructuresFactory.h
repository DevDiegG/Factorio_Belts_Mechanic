//
// Created by diego on 18/12/2026.
//

#ifndef FACTORIO_BELTS_MECHANIC_STRUCTURESFACTORY_H
#define FACTORIO_BELTS_MECHANIC_STRUCTURESFACTORY_H
#include <memory>
#include <unordered_map>
#include "../Enums.h"
#include "../Interfaces/IFactory.h"

struct StructureInitData;
class BeltGameMechanic;
class IPlaceable;

class StructuresFactory {

    BeltGameMechanic* belt_mechanic { nullptr };

    std::unordered_map<Enums::GameStructures,  std::unique_ptr<IFactory<IPlaceable, StructureInitData>>> structures_factory { };

public:

    std::unique_ptr<IPlaceable> Create(const StructureInitData& init_data);
    void Construct(BeltGameMechanic* belt_mechanic);
    void Initialize();
};


#endif //FACTORIO_BELTS_MECHANIC_STRUCTURESFACTORY_H
