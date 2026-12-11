#ifndef ZOMBIES_CITY_H
#define ZOMBIES_CITY_H

#include <iostream>
#include <random>

#include "GameSpecs.h"

using namespace std;

class Organism;

class City {

protected:
    Organism* grid[GRIDSIZE][GRIDSIZE];
    bool buildings[GRIDSIZE][GRIDSIZE]{};

    int generation;
    std::mt19937 rng{std::random_device{}()};

public:
    City();
    ~City();

    [[nodiscard]] Organism* getOrganism(int x, int y) const;
    void setOrganism(Organism* organism, int x, int y);

    void generateBuildings(int count);
    bool hasBuilding(int x, int y) const;
    void setBuilding(int x, int y, bool exists);


    void step(); //includes all actions except reset, counting, and printing in this solution.
    void reset();
    int countType(char);

    [[nodiscard]] int getGeneration() const;
    friend ostream& operator<<(ostream& output, const City& city);

    std::mt19937& getRNG();
};


#endif //ZOMBIES_CITY_H
