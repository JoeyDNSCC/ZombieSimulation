#include <iostream>

#include "City.h"
#include "Zombie.h"

using namespace std;

int main() {
    double counter = 0;
    clock_t startTime = clock();
    clock_t previousTime = startTime;
    auto gameBoard = City();
    while(gameBoard.generation < ITERATIONS){
        startTime = clock();
        counter += startTime - previousTime;
        previousTime = startTime;
        if(counter>INTERVAL * CLOCKS_PER_SEC)
        {
            counter -= INTERVAL * CLOCKS_PER_SEC;
            cout << "tick" << endl;
        }
    }

    auto gameBoard = City();
    cout << gameBoard << endl;

    auto z1 = Zombie(&gameBoard);
    gameBoard.setOrganism(&z1, 12, 5);
    cout << gameBoard << endl;
    return 0;
}
