//
// Created by wolph on 11/28/2026.
//

#ifndef ZOMBIES_GAMESPECS_H
#define ZOMBIES_GAMESPECS_H


constexpr int GRIDSIZE = 20; // size of the square grid
constexpr int HUMAN_STARTCOUNT = 100; // inital Humans
constexpr int ZOMBIE_STARTCOUNT = 5; //initial Zombie count
constexpr int HUMAN_BREED = 3; // steps until an Human breeds
constexpr int ZOMBIE_BREED = 8; // steps until an Zombie breeds
constexpr int ZOMBIE_STARVE = 3; // steps until a Zombie starves and converts back
constexpr char HUMAN_CH = 72;//72 "H"// ascii for Human || 111 "o"
constexpr char SPACE_CH = 45; // "-" ascii dash for empty elements
constexpr char ZOMBIE_CH = 90;//90 "Z"// ascii for zombie
constexpr int INTERVAL = 100; // millisecond pause between city steps
constexpr int ITERATIONS = 5000; // max number of steps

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

#endif //ZOMBIES_GAMESPECS_H
