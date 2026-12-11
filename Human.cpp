#include "Human.h"

#include <algorithm>
#include <chrono>
#include <random>
#include <vector>

#include "City.h"
namespace {
    struct Target {
        Organism* organism;
        int x;
        int y;
    };
}

Human::Human(City* city) : Organism(city) {
    recruitCounter = 0;
    this->setType(HUMAN_CH);
}

void Human::turn() {
    if (hiding) {
        hide();
    } else {
        move();
    }
    recruit();
    moved = true;
}

void Human::move() {
    vector<Target> targets;

    for (int row = y - 1; row < y + 2; row++) {
        for (int col = x - 1; col < x + 2; col++) {

            if (row == y && col == x)
                continue;
            if (col < 0 || col >= GRIDSIZE ||row < 0 || row >= GRIDSIZE)
                continue;
            if (row == y || col == x)
                targets.push_back({.organism = city->getOrganism(col,row), .x = col, .y = row});
        }
    }
    // randomize targets to prevent bias in move patterns
    // const unsigned seed = std::chrono::system_clock::now().time_since_epoch().count();
    // std::shuffle(targets.begin(),targets.end(),std::default_random_engine(seed));
    ranges::shuffle(targets, city->getRNG());

    for (const auto [organism, x, y]: targets) {

        if (organism == nullptr) {
            city->setOrganism(nullptr, this->x, this->y);
            city->setOrganism(this, x, y);
            break;
        }
    }
    if (city->hasBuilding(x,y)) {
        hiding = true;
    }
}

void Human::recruit() {
    if (recruitCounter < HUMAN_BREED) {
        recruitCounter++;
    } else {
        vector<Target> targets;

        for (int row = y - 1; row < y + 2; row++) {
            for (int col = x - 1; col < x + 2; col++) {

                if (row == y && col == x)
                    continue;
                if (col < 0 || col >= GRIDSIZE ||row < 0 || row >= GRIDSIZE)
                    continue;
                if (row == y || col == x)
                    targets.push_back({.organism = city->getOrganism(col,row), .x = col, .y = row});

            }
        }
        // randomize targets to prevent bias in move patterns
        // const unsigned seed = std::chrono::system_clock::now().time_since_epoch().count();
        // std::shuffle(targets.begin(),targets.end(),std::default_random_engine(seed));
        ranges::shuffle(targets, city->getRNG());
        
        for (const auto [organism, x, y]: targets) {
            if (organism == nullptr) {
                city->setOrganism(new Human(city), x, y);
                recruitCounter = 0;
                break;
            }
        }

    }
}

void Human::hide() {
    hideCounter++;
    if (hideCounter >= HUMAN_HIDE_TIME) {
        hiding = false;
        hideCounter = 0;
    }
}
