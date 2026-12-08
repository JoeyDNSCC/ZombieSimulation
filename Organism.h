#ifndef ZOMBIES_ORGANISM_H
#define ZOMBIES_ORGANISM_H
#include <iosfwd>

using namespace std;

class City;

class Organism {
protected:
    int x{}, y{};
    bool moved;
    char type{};

    City* city;

public:
    //Organism();
    explicit Organism(City* city);
    virtual ~Organism() = default;
    virtual void turn() = 0;

    [[nodiscard]] char getType() const;
    [[nodiscard]] int getX() const;
    [[nodiscard]] int getY() const;
    [[nodiscard]] bool getMoved() const;
    void setX(int X);
    void setY(int Y);
    void setType(char t);
    void setMoved(bool m);
    friend ostream& operator<<(ostream &output, Organism *organism );
};


#endif //ZOMBIES_ORGANISM_H
