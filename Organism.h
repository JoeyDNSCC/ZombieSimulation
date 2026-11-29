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
    int x, y;
    bool moved;
    char type;

    City* city;

public:
    //Organism();
    Organism(City* city, int x, int y);
    virtual ~Organism() = default;
    virtual void turn() = 0;

    char getType() const;

    friend ostream& operator<<(ostream &output, Organism *organism );
};


#endif //ZOMBIES_ORGANISM_H
