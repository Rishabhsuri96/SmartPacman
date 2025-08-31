#ifndef SCORE_H
#define SCORE_H 

#include <vector>

extern int score;
extern std::vector<int> scoreHistory; 

void AddToScore(int amount);
void ShowScoreHistory();
void EndGame();
void ShowFinalSummary();

#endif
