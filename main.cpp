#include <iostream> 
#include <conio.h>
#include <windows.h> 
#include <vector>
#include <ctime>

#include "map.h"
#include "ai.h"
#include "score.h"
#include "power.h"

using namespace std;

int x, y;
bool gameOver;
vector<Ghost> ghosts;

enum eDirection { STOP = 0, LEFT, RIGHT, UP, DOWN };
eDirection dir; 

void Setup() {    
    gameOver = false;
    dir = STOP;                 
    GenerateRandomMap();          
    x = width / 2;             
    y = height / 2;            

    ghosts = { {1, 1}, {width - 2, 1}, {1, height - 2}, {width - 2, height - 2} };
    score = 0;
}

void Draw() {       
    system("cls");

    for (int i = 0; i < height; i++) {
        for (int j = 0; j < width; j++) {
            if (i == y && j == x) 
                cout << 'P';
            else {
                bool ghostHere = false;
                for (auto& g : ghosts)  
                    if (g.x == j && g.y == i) {
                        cout << 'G';
                        ghostHere = true;
                        break;
                    }
                if (!ghostHere)
                    cout << maze[i][j];
            }
        } 
        cout << endl;
    }

    cout << "Score: " << score << endl;
    UpdatePowerBar();
}

void Input() {            
    if (_kbhit()) { 
        switch (_getch()) {
            case 'a': dir = LEFT; break;
            case 'd': dir = RIGHT; break;
            case 'w': dir = UP; break;
            case 's': dir = DOWN; break;
            case 'x': gameOver = true; break;
        }
    }
}

void Logic() {
    int nextX = x;
    int nextY = y;

    switch (dir) { 
        case LEFT:  nextX--; break;
        case RIGHT: nextX++; break;
        case UP:    nextY--; break;
        case DOWN:  nextY++; break;
        default: break;
    }

    if (maze[nextY][nextX] != '#') {
        x = nextX; 
        y = nextY;

        if (maze[y][x] == '.') {
            AddToScore(10);
            maze[y][x] = ' ';
        } else if (maze[y][x] == 'o') {
            ActivatePowerMode();
            AddToScore(50);
            maze[y][x] = ' ';
        }
    }

    MoveGhosts(ghosts, x, y); 

    for (auto& g : ghosts) {
        if (g.x == x && g.y == y) { 
            if (IsPowerModeActive()) {
                AddToScore(200);
                g = {1, 1}; 
            } else {
                gameOver = true;
            }
        }
    }
}

int main() {
    srand(time(0));

    while (true) {
        Setup();

        if (!scoreHistory.empty()) { 
            ShowScoreHistory();
            system("pause");
        }

        while (!gameOver) {
            Draw(); 
            Input(); 
            Logic(); 
            Sleep(100); 
        }

        EndGame(); 

        cout << "Play again? (y/n): "; 
        char choice;
        cin >> choice;
        if (choice != 'y' && choice != 'Y') break;
    }

    ShowFinalSummary();    
    return 0;      
}
