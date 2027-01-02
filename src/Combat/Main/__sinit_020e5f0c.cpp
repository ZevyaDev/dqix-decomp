#include <globaldefs.h>

#pragma define_section initcode ".init" RX

extern "C" void ConstructFlagManager_02064d1c(void* flagManager);

extern float gTimeOfDayDurations_020f05ac[4];
extern float data_02108830[5];
extern char gFlagManager_02108844;

// KEEP-NAME: the ROM symbol here is the mangled C++ name, not a func_ tag.
// USA: func_020e5f0c
extern "C" __declspec(initcode) ARM void __sinit_020e5f0c(void) {
    float cumulativeDuration;
    float duration;
    float lastDuration;
    data_02108830[4] = gTimeOfDayDurations_020f05ac[0] + gTimeOfDayDurations_020f05ac[1] + gTimeOfDayDurations_020f05ac[3] + gTimeOfDayDurations_020f05ac[2];
    cumulativeDuration = data_02108830[3] + gTimeOfDayDurations_020f05ac[0];
    duration = gTimeOfDayDurations_020f05ac[1];
    data_02108830[2] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + duration;
    lastDuration = gTimeOfDayDurations_020f05ac[3];
    data_02108830[1] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + lastDuration;
    data_02108830[0] = cumulativeDuration;
    ConstructFlagManager_02064d1c(&gFlagManager_02108844);
}
