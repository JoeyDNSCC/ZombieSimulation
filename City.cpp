#include "City.h"

#include "Organism.h"

City::City() : grid{}, generation(0) {

}
City::~City() { // this resets the city to empty, rather than deleting it (untested)
    for (auto & row : grid) {
        for (auto & cel : row) {
            delete cel;
            cel = nullptr;
        }
    }
    generation = 0;
}

Organism* City::getOrganism(const int x, const int y) const {
    if (x < 0 || x >= GRIDSIZE || y < 0 || y >= GRIDSIZE) {
        return nullptr;
    }
    return grid[y][x];
}

void City::setOrganism(Organism *organism, const int x, const int y) {
    if (x < 0 || x >= GRIDSIZE || y < 0 || y >= GRIDSIZE) {
        cout << "cannot set organism outside grid";
    } else {

        grid[y][x] = organism;
    }
}

void City::step() {
    for (auto &row: grid) {
        for (const auto &cel: row) {
            if (cel != nullptr) {
                cel->turn();
            }
        }
    }
    generation++;
}

void City::reset() {
    for (auto &row: grid) {
        for (auto &cel: row) {
            if (cel != nullptr) {
                cel->setMoved(false);
            }
        }
    }

}

int City::countType(const char type) {
    int count = 0;
    for (auto &row: grid) {
        for (const auto & cel: row) {
            if (cel->getType() == type) {
                count++;
            }
        }
    }
    return count;
}

int City::getGeneration() const {return generation;}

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
