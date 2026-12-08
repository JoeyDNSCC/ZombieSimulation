#ifndef ZOMBIES_HUMAN_H
#define ZOMBIES_HUMAN_H
#include "Organism.h"


class Human : public Organism {
protected:
    int recruitCounter{};

public:
    explicit Human(City* city);

    void turn() override;
    void move();
    void recruit();
};


#endif //ZOMBIES_HUMAN_H
