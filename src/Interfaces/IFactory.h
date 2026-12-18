//
// Created by diego on 18/12/2026.
//

#ifndef FACTORIO_BELTS_MECHANIC_IFACTORY_H
#define FACTORIO_BELTS_MECHANIC_IFACTORY_H

#pragma once

template <typename T, typename Args>
class IFactory {

    public:
    virtual std::unique_ptr<T> Create(const Args& args) = 0;
    virtual ~IFactory() = default;
};

#endif //FACTORIO_BELTS_MECHANIC_IFACTORY_H