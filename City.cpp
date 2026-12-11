#include <iostream>
#include <windows.h>
#include <conio.h>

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

Organism* City::getOrganism(const int x, const int y) const {
    if (x < 0 || x >= GRIDSIZE || y < 0 || y >= GRIDSIZE) {
        return nullptr;
    }
    return grid[y][x];
}

void City::setOrganism(Organism *organism, const int x, const int y) {
    if (x < 0 || x >= GRIDSIZE || y < 0 || y >= GRIDSIZE) {
        std::cout << "cannot set organism outside grid";
        return;
    }

    grid[y][x] = organism;

    if (organism != nullptr) {
        organism->setY(y);
        organism->setX(x);
        organism->setMoved(true);
    }
}

void City::generateBuildings(const int count) {

    std::uniform_int_distribution<> dist(0, GRIDSIZE - 1);

    int placed = 0;

    while (placed < count) {

        const int x = dist(rng);
        const int y = dist(rng);

        if (grid[y][x] == nullptr && !buildings[y][x]) {

            buildings[y][x] = true;
            placed++;
        }
    }
}


bool City::hasBuilding(const int x, const int y) const {
    if (x < 0 || x >= GRIDSIZE || y < 0 || y >= GRIDSIZE)
        return false;

    return buildings[y][x];
}

void City::setBuilding(const int x, const int y, const bool exists) {
    if (x < 0 || x >= GRIDSIZE || y < 0 || y >= GRIDSIZE)
        return;

    buildings[y][x] = exists;
}


void City::step() {
    for (auto &row: grid) {
        for (const auto &cel: row) {
            if (cel != nullptr && !cel->getMoved()) {
                cel->turn();
            }
        }
    }
    generation++;
}

void City::reset() {
    for (auto &row: grid) {
        for (const auto &cel: row) {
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
            if (cel != nullptr && cel->getType() == type) {
                count++;
            }
        }
    }
    return count;
}


int City::getGeneration() const {return generation;}


static void setColor(const int c)
{
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(hConsole, c);
}

std::ostream& operator<<(std::ostream& output, const City& city) {

    for (int y = 0; y < GRIDSIZE; y++) {
        for (int x = 0; x < GRIDSIZE; x++) {

            const Organism* cel = city.grid[y][x];

            output << ' ';

            if (city.hasBuilding(x, y)) {
                setColor(BUILDING_COLOR);
                output << BUILDING_CH;
            } else if (cel != nullptr) {
                const char type = cel->getType();

                if (type == ZOMBIE_CH) {
                    setColor(ZOMBIE_COLOR);
                }
                else if (type == HUMAN_CH) {
                    setColor(HUMAN_COLOR);
                }
                output << type;
            } else {
                setColor(DASH_COLOR);
                output << SPACE_CH;
            }

            output << ' ';
        }
        output << '\n';
    }
    setColor(7);
    return output;
}

std::mt19937& City::getRNG() {return rng;}
