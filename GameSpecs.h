//
// Created by wolph on 11/28/2026.
//

#ifndef ZOMBIES_GAMESPECS_H
#define ZOMBIES_GAMESPECS_H


constexpr int GRIDSIZE = 20; // size of the square grid
constexpr int HUMAN_STARTCOUNT = 100; // inital Humans
constexpr int ZOMBIE_STARTCOUNT = 5; //initial Zombie count
constexpr int HUMAN_BREED = 0; // steps until an Human breeds
constexpr int ZOMBIE_BREED = 5; // steps until an Zombie breeds
constexpr int ZOMBIE_STARVE = 10; // steps until a Zombie starves ~and converts back~
constexpr char HUMAN_CH = 111;//72 "H"// ascii for Human
constexpr char SPACE_CH = 45; // "-" ascii dash for empty elements
constexpr char ZOMBIE_CH = 90;//90 "Z"// ascii for zombie
constexpr int INTERVAL = 300; // millisecond pause between city steps
constexpr int ITERATIONS = 1000; // max number of steps

constexpr char BUILDING_CH = 37; // %
constexpr int BUILDING_STARTCOUNT = 30;
constexpr int HUMAN_HIDE_TIME = 50; // turns spent hiding


//Colors
//0  = black				//9  = bright blue
//1  = blue					//10 = bright green
//2  = green				//11 = bright turquoise
//3  = turquoise				//12 = bright red
//4  = red					//13 = bright pink
//5  = pink					//14 = bright yellow
//6  = yellow				//15 = bright white
//7  = white regular		//16+ = solid blocks
//8  = white pale

constexpr int HUMAN_COLOR = 3; // turquoise
constexpr int ZOMBIE_COLOR = 14; // bright yellow
constexpr int DASH_COLOR = 8; // pale white

constexpr int BUILDING_COLOR = 4; // red

#endif //ZOMBIES_GAMESPECS_H
