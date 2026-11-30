#include <iostream>
#include <chrono>
#include <random>
#include <cstdlib>

#include "City.h"
#include "Human.h"
#include "Zombie.h"

using namespace std;
using namespace std::chrono;

int main() {
    auto startTime = steady_clock::now();
    auto previousTime = steady_clock::now();
    auto counter = milliseconds(0);

    auto city = City();

    for (int i = 0; i < HUMAN_STARTCOUNT; i++) {
        int startPosition;
        bool isOccupied;
        do {
            isOccupied = false;
            startPosition = rand() % (GRIDSIZE * GRIDSIZE);
            if (city.getOrganism(startPosition % GRIDSIZE, startPosition / GRIDSIZE) != nullptr) {
                isOccupied = true;
            }
        } while (isOccupied);
        city.setOrganism(new Human(&city), startPosition % GRIDSIZE, startPosition / GRIDSIZE);
    }
    for (int i = 0; i < ZOMBIE_STARTCOUNT; i++) {
        int startPosition;
        bool isOccupied;
        do {
            isOccupied = false;
            startPosition = rand() % (GRIDSIZE * GRIDSIZE);
            if (city.getOrganism(startPosition % GRIDSIZE, startPosition / GRIDSIZE) != nullptr) {
                isOccupied = true;
            }
        } while (isOccupied);
        city.setOrganism(new Zombie(&city), startPosition % GRIDSIZE, startPosition / GRIDSIZE);
    }

    cout << city;

/*
    while(city.getGeneration() < ITERATIONS) {
        startTime = steady_clock::now();
        counter += duration_cast<milliseconds>(startTime - previousTime);
        previousTime = startTime;

        if (counter >= static_cast<milliseconds>(INTERVAL)) {
            counter -= static_cast<milliseconds>(INTERVAL);

            city.reset();
            city.step();
            // entity counts & ELE check
            cout << city << endl;
        }
    }
*/
    return 0;
}
