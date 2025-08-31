// ai.cpp
#include "ai.h"

void MoveGhosts(std::vector<Ghost>& ghosts, int playerX, int playerY) {
    for (auto& ghost : ghosts) {
        int dx = playerX - ghost.x; // horizontal distance to pacman
        int dy = playerY - ghost.y; // vertical

        int stepX = (dx != 0) ? (dx > 0 ? 1 : -1) : 0; //decide +1,-1,0 step horizontally
        int stepY = (dy != 0) ? (dy > 0 ? 1 : -1) : 0; //vertically (nested ternary)

        bool moved = false; //to track if we already moved on X
        if (abs(dx) > abs(dy)) { //prefer axis with larger gap
            if (maze[ghost.y][ghost.x + stepX] != '#') { // if thata tile isnt wall move x
                ghost.x += stepX;
                moved = true;
            }
        }
        if (!moved && dy != 0 && maze[ghost.y + stepY][ghost.x] != '#') {
            ghost.y += stepY; // otherwiase try Y axis if possible.
        }
    }
}
