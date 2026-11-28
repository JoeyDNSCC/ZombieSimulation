//
// Created by wolph on 11/28/2026.
//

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

ostream& operator<<(ostream& output, City& city) {

    for (auto & row : city.grid) {
        for (const auto & cel : row) {

            output << (cel == nullptr ? "-" : "o"); // just temporary
        }
        output << "\n";
    }

    return output;
}
