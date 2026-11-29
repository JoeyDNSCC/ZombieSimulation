//
// Created by wolph on 11/28/2026.
//

#include "Organism.h"

Organism::Organism(City* city, int x, int y) {
    this->x = x;
    this->y = y;
    this->city = city;
    moved = false;
    type = 'Z'; // not sure how to properly set this without downcasting
}

char Organism::getType() const {
    return type;
}
