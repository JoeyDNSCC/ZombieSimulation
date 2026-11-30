#include <iostream>
#include <chrono>

#include "City.h"
#include "Zombie.h"

using namespace std;
using namespace std::chrono;

int main() {
    auto startTime = steady_clock::now();
    auto previousTime = steady_clock::now();
    auto counter = milliseconds(0);

    auto city = City();

    while(city.getGeneration() < ITERATIONS){
        startTime = steady_clock::now();
        counter += duration_cast<milliseconds>(startTime - previousTime);
        previousTime = startTime;

        if (counter >= static_cast<milliseconds>(INTERVAL)) {
            counter -= static_cast<milliseconds>(INTERVAL);

            city.reset();
            city.step();

        }
    }
    return 0;
}
