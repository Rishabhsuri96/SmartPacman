#ifndef POWER_H
#define POWER_H

#include <ctime>

extern bool powerMode;
extern time_t powerStartTime;
extern int powerDuration;

void ActivatePowerMode();
void UpdatePowerBar();
bool IsPowerModeActive();

#endif 