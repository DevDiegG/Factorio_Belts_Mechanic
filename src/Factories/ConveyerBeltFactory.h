//
// Created by diego on 18/12/2026.
//

#ifndef FACTORIO_BELTS_MECHANIC_CONVEYERBELTFACTORY_H
#define FACTORIO_BELTS_MECHANIC_CONVEYERBELTFACTORY_H
#include <memory>
#include "../Interfaces/IFactory.h"
#include "../Interfaces/IPlaceable.h"


class ArtController;

class ConveyerBeltFactory : public IFactory<IPlaceable> {

    ArtController* art_controller { nullptr };

public:

    void Construct(ArtController* art_controller);
    std::unique_ptr<IPlaceable> Create() override;

    ConveyerBeltFactory();
    ~ConveyerBeltFactory() override;

};


#endif //FACTORIO_BELTS_MECHANIC_CONVEYERBELTFACTORY_H
