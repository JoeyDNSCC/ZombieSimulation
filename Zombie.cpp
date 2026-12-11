#include "Zombie.h"

#include <chrono>
#include <random>
#include <vector>
#include <algorithm>

#include "City.h"
#include "GameSpecs.h"
#include "Human.h"

namespace {
    struct Target {
        Organism* organism;
        int x;
        int y;
    };
}

Zombie::Zombie(City* city) : Organism(city) {
    breedCounter = 0;
    starveCounter = 0;
    this->setType(ZOMBIE_CH);
}

void Zombie::turn() {
    std::vector<Target> targets;
    for (int row = y - 1; row < y + 2; row++) {
        for (int col = x - 1; col < x + 2; col++) {
            if (row == y && col == x) continue;
            if (col < 0 || col >= GRIDSIZE || row < 0 || row >= GRIDSIZE) continue;
            targets.push_back({.organism = city->getOrganism(col, row), .x = col, .y = row});
        }
    }
    // randomize targets to prevent bias in move patterns
    ranges::shuffle(targets, city->getRNG());

    bool eaten = false;
    for (const auto [organism, x, y]: targets) {
        if (organism != nullptr && organism->getType() == HUMAN_CH && !city->hasBuilding(x, y)) {
            eat(x, y);
            eaten = true;
            break;
        }
    }
    if (!eaten) {
        for (const auto [organism, x, y]: targets) {
            if (organism == nullptr && !city->hasBuilding(x, y)) {
                move(x, y);
                break;
            }
        }
    }

    if (breedCounter < ZOMBIE_BREED) {
        breedCounter++;
    } else {
        std::vector<Target> breedTargets;

        for (int row = y - 1; row < y + 2; row++) {
            for (int col = x - 1; col < x + 2; col++) {
                if (row == y && col == x) continue;
                if (col < 0 || col >= GRIDSIZE || row < 0 || row >= GRIDSIZE) continue;

                breedTargets.push_back({.organism = city->getOrganism(col, row), .x = col, .y = row});
            }
        }
        ranges::shuffle(breedTargets, city->getRNG());
        for (const auto [organism, x, y]: breedTargets) {
            if (organism != nullptr && organism->getType() == HUMAN_CH && !city->hasBuilding(x, y)) {
                breed(x, y);
                break;
            }
        }
    }
    moved = true;
    starve();
}
void Zombie::move(const int x, const int y) {
    city->setOrganism(nullptr, this->x, this->y);
    city->setOrganism(this, x, y);
}

void Zombie::eat(const int x, const int y) {
    Organism* target = city->getOrganism(x, y);
    delete target;

    city->setOrganism(nullptr, this->x, this->y);
    city->setOrganism(this, x, y);
    starveCounter = 0;
}

void Zombie::breed(int x, int y) {
    Organism* target = city->getOrganism(x, y);
    delete target;

    city->setOrganism(new Zombie(city), x, y);
    breedCounter = 0;
}

//TO-DO: replace self deletion with a replaceOrganism() function to handle it safely from City
void Zombie::starve() {
    if (starveCounter < ZOMBIE_STARVE) {
        starveCounter ++;
    } else {
        city->setOrganism(nullptr, x, y);
        //city->setOrganism(new Human(city), x, y);
        delete this;
    }
}
