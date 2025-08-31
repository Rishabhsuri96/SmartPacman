
#ifndef MAP_H  
#define MAP_H 
#include <vector>
#include <string>
 
extern const int width; 
extern const int height; 
extern std::vector<std::string> maze; 

void GenerateRandomMap();

#endif
