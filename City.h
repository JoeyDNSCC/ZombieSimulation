//
// Created by wolph on 11/28/2026.
//

#ifndef ZOMBIES_CITY_H
#define ZOMBIES_CITY_H

#include <iostream>
#include "GameSpecs.h"

using namespace std;

class Organism;

class City {

protected:
    Organism* grid[GRIDSIZE][GRIDSIZE];
    int generation; // number of ticks passed

public:
    City();
    ~City();

    [[nodiscard]] Organism* getOrganism(int x, int y) const;
    void setOrganism(Organism* organism, int x, int y);

    void step(); //includes all actions except reset, counting, and printing in this solution.
    void reset();
    int countType(char);

    [[nodiscard]] int getGeneration() const;

    friend ostream& operator<<(ostream& output, const City& city);
};


#endif //ZOMBIES_CITY_H
