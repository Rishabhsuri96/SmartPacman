// map.cpp
#include "map.h" 
#include <cstdlib> 

typedef std::string Row; 
const int width = 20;
const int height = 10;
std::vector<Row> maze; 

void GenerateRandomMap() {
    maze.clear();
    for (int i = 0; i < height; i++) {
        Row row;
        for (int j = 0; j < width; j++) {
            if (i == 0 || i == height - 1 || j == 0 || j == width - 1)
                row += '#'; 
            else{
                int r = rand() % 100;
                if (r < 15)         
                    row += '#';
                else if (r < 20)     
                    row += 'o';
                else                 
                    row += '.';
            
            }
        }
        maze.push_back(row); 
    }
    maze[height / 2][width / 2] = 'P'; 
}
