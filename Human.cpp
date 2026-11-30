#include "Human.h"

#include <chrono>
#include <cstdlib>
#include <random>
#include <vector>

#include "City.h"

Human::Human(City* city) : Organism(city) {
    recruitCounter = 0;
    this->setType(HUMAN_CH);
}

void Human::turn() {

}

void Human::move() {
    vector<Organism*> targets;

    for (int r = y - 1; r < y + 2; r++) {
        for (int c = x - 1; c < x + 2; c++) {

            if (r == y && c == x)
                continue;
            if (r == y || c == x)
                targets.push_back(city->getOrganism(c,r));

        }
    }
    // randomize targets to prevent bias in move patterns
    unsigned seed = std::chrono::system_clock::now().time_since_epoch().count();
    std::shuffle(targets.begin(),targets.end(),std::default_random_engine(seed));

    for (auto t: targets) {
        if (t == nullptr) {
            // go there
        }
    }
}

void Human::recruit() {
    if (recruitCounter < HUMAN_BREED) {
        recruitCounter++;
    } else {
        // spawn human
        recruitCounter = 0;
    }
}
