#include "City.h"

#include "Organism.h"

City::City() : grid{}, generation(0) {

}
City::~City() {
    for (auto & row : grid) {
        for (auto & cel : row) {
            delete cel;
            cel = nullptr;
        }
    }
}

Organism *City::getOrganism(int x, int y) const {
    if (x < 0 || x >= GRIDSIZE || y < 0 || y >= GRIDSIZE) {
        return nullptr;
    }
    return grid[y][x];
}

ostream& operator<<(ostream& output, const City& city) {

    for (auto & row : city.grid) {
        for (const auto & cel : row) {

            if (cel != nullptr) {
                output << (cel->getType());
            } else {
                output << '-';
            }

            output << ' ';
        }
        output << '\n';
    }

    return output;
}
