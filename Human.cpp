#include "Human.h"

#include <cstdlib>
#include "City.h"

Human::Human(City* city, int x, int y) : Organism(city, x, y) {
    recruitCounter = 0;
}

void Human::turn() {

}
