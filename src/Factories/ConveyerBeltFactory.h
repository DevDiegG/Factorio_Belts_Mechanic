//
// Created by diego on 18/12/2026.
//

#ifndef FACTORIO_BELTS_MECHANIC_CONVEYERBELTFACTORY_H
#define FACTORIO_BELTS_MECHANIC_CONVEYERBELTFACTORY_H
#include <memory>
#include "../Interfaces/IFactory.h"
#include "../Interfaces/IPlaceable.h"


class BeltsController;
struct StructureInitData;
class ArtController;

class ConveyerBeltFactory : public IFactory<IPlaceable, StructureInitData> {

    ArtController* art_controller { nullptr };
    BeltsController* belts_controller { nullptr };

public:

    void Construct(ArtController* art_controller, BeltsController* belts_controller);
    std::unique_ptr<IPlaceable> Create(const StructureInitData& init_data) override;

    ConveyerBeltFactory();
    ~ConveyerBeltFactory() override;

};


#endif //FACTORIO_BELTS_MECHANIC_CONVEYERBELTFACTORY_H
