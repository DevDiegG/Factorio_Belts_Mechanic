//
// Created by diego on 14/12/2026.
//

#ifndef FACTORIO_BELTS_MECHANIC_CAMERACONTROLLER_H
#define FACTORIO_BELTS_MECHANIC_CAMERACONTROLLER_H

#include "../Interfaces/ITickable.h"

class CameraController : public ITickable {

    void FixCameraBounds();

public:
    ~CameraController();
    void Tick(float delta_time, bool animation_tick) override;
};


#endif //FACTORIO_BELTS_MECHANIC_CAMERACONTROLLER_H
