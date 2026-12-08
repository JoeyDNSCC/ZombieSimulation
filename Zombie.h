#ifndef ZOMBIES_ZOMBIE_H
#define ZOMBIES_ZOMBIE_H
#include "Organism.h"


class Zombie : public Organism {
protected:
    int starveCounter;
    int breedCounter;

public:
    explicit Zombie(City *city);

    void turn() override;
    void move(int x, int y);
    void eat(int x, int y);
    void breed(int x, int y);
    void starve();
};


#endif //ZOMBIES_ZOMBIE_H
