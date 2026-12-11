#include "Organism.h"

Organism::Organism(City* city) {
    this->city = city;
    moved = false;
}

char Organism::getType() const {return type;}
int Organism::getX() const {return x;}
int Organism::getY() const {return y;}
bool Organism::getMoved() const {return moved;}
void Organism::setX(const int X) {x = X;}
void Organism::setY(const int Y) {y = Y;}
void Organism::setType(const char t) {type = t;}
void Organism::setMoved(const bool m) {moved = m;}

// TO-DO: implement << overload with color control