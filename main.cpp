#include <iostream>
#include <chrono>
#include <random>
#include <cstdlib>

#include "City.h"
#include "Human.h"
#include "Zombie.h"

using namespace std;
using namespace std::chrono;

// https://stackoverflow.com/questions/1474416/c-passing-a-class-as-a-parameter
template <typename organism>
static void setBoard(City& city, const int numOrganisms) {
    for (int i = 0; i < numOrganisms; i++) {
        int startPosition;

        do {
            startPosition = rand() % (GRIDSIZE * GRIDSIZE);
        } while (city.getOrganism(startPosition % GRIDSIZE, startPosition / GRIDSIZE) != nullptr);

        city.setOrganism(new organism(&city), startPosition % GRIDSIZE, startPosition / GRIDSIZE);
    }
}

int main() {
    auto startTime = steady_clock::now();
    auto previousTime = steady_clock::now();
    auto counter = milliseconds(0);

    auto city = City();
    setBoard<Zombie>(city, ZOMBIE_STARTCOUNT);
    setBoard<Human>(city, HUMAN_STARTCOUNT);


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
