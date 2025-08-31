#include "score.h"
#include <iostream>
using namespace std;

int score = 0;
vector<int> scoreHistory;

void AddToScore(int amount) {
    score += amount; 
}

void ShowScoreHistory() { 
    cout << "Previous Scores:\n";
    for (int i = 0; i < scoreHistory.size(); ++i) {
        cout << "Game " << (i + 1) << ": " << scoreHistory[i] << endl;
    }
}

void EndGame() {
    scoreHistory.push_back(score);
    cout << "Final Score: " << score << endl;
}

void ShowFinalSummary() {
    cout << "Thanks for playing!\nTotal games played: " << scoreHistory.size() << endl;
}
