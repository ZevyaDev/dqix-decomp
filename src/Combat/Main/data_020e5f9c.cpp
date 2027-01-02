#include <globaldefs.h>

#pragma define_section initcode ".init" RX

extern float gTimeOfDayDurations_020f0b30[8];
extern float data_02108d48[8];

// USA: func_020e5f9c
extern "C" __declspec(initcode) ARM void __sinit_020e5f9c(void) {
    float cumulativeDuration;
    float duration;
    float lastDuration;
    data_02108d48[3] = gTimeOfDayDurations_020f0b30[0] + (gTimeOfDayDurations_020f0b30[1] + (gTimeOfDayDurations_020f0b30[3] + gTimeOfDayDurations_020f0b30[2]));
    cumulativeDuration = data_02108d48[2] + gTimeOfDayDurations_020f0b30[3];
    duration = gTimeOfDayDurations_020f0b30[2];
    data_02108d48[1] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + duration;
    lastDuration = gTimeOfDayDurations_020f0b30[1];
    data_02108d48[0] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + lastDuration;
    data_02108d48[4] = cumulativeDuration;
}
