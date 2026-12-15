#include <iostream>

#include "BeltGameMechanic.h"


int main() {

    BeltGameMechanic game { };

    game.Initialize();

    while (!game.ShouldClose())
    {
        game.Tick();
    }

    game.Close();

    return 0;

}
