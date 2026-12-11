#ifndef ZOMBIES_HUMAN_H
#define ZOMBIES_HUMAN_H
#include "Organism.h"


class Human : public Organism {
protected:
    int recruitCounter{};
    bool hiding = false;
    int hideCounter = 0;

public:
    explicit Human(City* city);

    void turn() override;
    void move();
    void recruit();
    void hide();
};


#endif //ZOMBIES_HUMAN_H
