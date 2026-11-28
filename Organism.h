//
// Created by wolph on 11/28/2026.
//

#ifndef ZOMBIES_ORGANISM_H
#define ZOMBIES_ORGANISM_H
#include <iosfwd>

using namespace std;

class City;

class Organism {
protected:
    int x;
    int y;
    bool moved;


public:
    Organism();
    //Organism(City* city, int size);
    virtual ~Organism() = default;
    virtual void turn() = 0;

    friend ostream& operator<<(ostream &output, Organism *organism );
};


#endif //ZOMBIES_ORGANISM_H
