#include "Zombie.h"

#include <chrono>
#include <random>
#include <vector>
#include <algorithm>
#include <random>

#include "City.h"
#include "GameSpecs.h"

Zombie::Zombie(City* city, int x, int y) : Organism(city, x, y) {
    breedCounter = 0;
    starveCounter = 0;
}

void Zombie::turn() {
    // get targets
    std::vector<Organism*> targets;

    for (int r = y - 1; r < y + 2; r++) {
        for (int c = x - 1; c < x + 2; c++) {

            if (r == y && c == x)
                continue;

            targets.push_back(city->getOrganism(c,r));

        }
    }
    // randomize targets to prevent bias in move patterns
    unsigned seed = std::chrono::system_clock::now().time_since_epoch().count();
    std::shuffle(targets.begin(),targets.end(),std::default_random_engine(seed));

    for (auto target: targets) {
        // if target human, eat()
    }

    // if no humans, move()

    // both cases should call move()
    // then
    // move() should call eat()
    //
    // maybe targeting shld happen in move()
}
void Zombie::move() {

}

void Zombie::eat() {
    // move into human space
    // destroy human
    // set starve counter to 0
}

void Zombie::breed() {
    if (breedCounter < ZOMBIE_BREED) {
        breedCounter++;
    } else {
        // spawn zombie in random adjacent empty space
        breedCounter = 0;
    }
}

void Zombie::starve() {
    if (starveCounter < ZOMBIE_STARVE) {
        starveCounter ++;
    } else {
        //destroy zombie
    }
}
