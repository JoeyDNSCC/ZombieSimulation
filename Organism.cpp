//
// Created by wolph on 11/28/2026.
//

#include "Organism.h"

Organism::Organism(City* city) {

    this->city = city;
    moved = false;
}

char Organism::getType() const {return type;}
void Organism::setX(const int X) {x = X;}
void Organism::setY(const int Y) {y = Y;}
void Organism::setType(const char t) {type = t;}
void Organism::setMoved(const bool m) {moved = m;}
