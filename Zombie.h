#ifndef ZOMBIES_ZOMBIE_H
#define ZOMBIES_ZOMBIE_H
#include "Organism.h"


class Zombie : Organism {
protected:
    int starveCounter;
    int breedCounter;

public:
    Zombie();
    void turn() override;
    void move();
    void eat();
    void breed();
    void starve();
};


#endif //ZOMBIES_ZOMBIE_H
