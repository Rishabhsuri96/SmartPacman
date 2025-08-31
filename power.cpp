// power.cpp
#include "power.h"
#include <iostream>
using namespace std;

bool powerMode = false; 
time_t powerStartTime; 
int powerDuration = 5; 

void ActivatePowerMode() { 
    powerMode = true;
    powerStartTime = time(0);
}

void UpdatePowerBar() { 
    if (!powerMode) return;

    int elapsed = time(0) - powerStartTime;
    if (elapsed >= powerDuration) {
        powerMode = false;
        return;
    }

    int remaining = powerDuration - elapsed;
    cout << "Power Mode Time Remaining: [";
    for (int i = 0; i < powerDuration; ++i) {
        if (i < remaining) cout << "#";
        else cout << " ";
    }
    cout << "] " << remaining << "s\n";
}

bool IsPowerModeActive() { 
    return powerMode;
}
