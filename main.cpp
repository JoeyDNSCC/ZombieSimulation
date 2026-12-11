#include <iostream>
#include <chrono>
#include <random>
#include <thread>

#include "City.h"
#include "Human.h"
#include "Zombie.h"

using namespace std;
using namespace std::chrono;

// https://stackoverflow.com/questions/1474416/c-passing-a-class-as-a-parameter
template <typename organism>
static void setBoard(City& city, const int numOrganisms) {
    //https://cplusplus.com/reference/random/
    //https://www.w3schools.com/cpp/cpp_ref_random.asp
    static std::random_device rd;
    static std::mt19937 gen(rd());

    std::uniform_int_distribution<> dist(0, GRIDSIZE * GRIDSIZE - 1);

    for (int i = 0; i < numOrganisms; i++) {
        int startPosition;

        do {
            startPosition = dist(gen);
        } while (city.getOrganism(startPosition % GRIDSIZE, startPosition / GRIDSIZE) != nullptr ||
            city.hasBuilding(startPosition % GRIDSIZE, startPosition / GRIDSIZE));

        city.setOrganism(new organism(&city), startPosition % GRIDSIZE, startPosition / GRIDSIZE);
    }
}

int main() {
    auto startTime = steady_clock::now();
    auto previousTime = steady_clock::now();
    auto counter = milliseconds(0);

    City city;

    city.generateBuildings(BUILDING_STARTCOUNT);

    setBoard<Zombie>(city, ZOMBIE_STARTCOUNT);
    setBoard<Human>(city, HUMAN_STARTCOUNT);

    while(city.getGeneration() < ITERATIONS) {
        startTime = steady_clock::now();
        counter += duration_cast<milliseconds>(startTime - previousTime);
        previousTime = startTime;

        if (counter >= milliseconds(INTERVAL)) {
            counter -= milliseconds(INTERVAL);

            city.reset();
            city.step();

            const int hCount = city.countType(HUMAN_CH);
            const int zCount = city.countType(ZOMBIE_CH);

            if (hCount == 0 || zCount == 0) {
                cout << "ELE happened" << endl;
                break;
            }

            system("cls");
            cout << "Generation: " << city.getGeneration() << '\n';
            cout << city << '\n';
            cout << "Humans: " << hCount << "\n";
            cout << "Zombies: " << zCount << "\n";
            cout.flush();

        }
        std::this_thread::sleep_for(milliseconds(1));
    }
    return 0;
}
