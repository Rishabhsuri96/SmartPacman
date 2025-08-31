// ai.h
#ifndef AI_H //include guard
#define AI_H

#include <vector> //ghost list need for
#include "map.h"

struct Ghost { //holding x and y coordinate
    int x, y;
};

void MoveGhosts(std::vector<Ghost>& ghosts, int playerX, int playerY);
// above line means mutautes all ghost each frame
#endif // AI_H
 
// this ai suggest that aboidd the walls while 
// continue following the players coordinate
