#include <globaldefs.h>

#pragma define_section initcode ".init" RX

extern float gTimeOfDayDurations_020f0d1c[8];
extern float data_02108dc4[8];

// USA: func_020e6038
extern "C" __declspec(initcode) ARM void __sinit_020e6038(void) {
    float cumulativeDuration;
    float duration;
    float lastDuration;
    data_02108dc4[4] = gTimeOfDayDurations_020f0d1c[0] + (gTimeOfDayDurations_020f0d1c[1] + (gTimeOfDayDurations_020f0d1c[3] + gTimeOfDayDurations_020f0d1c[2]));
    cumulativeDuration = data_02108dc4[3] + gTimeOfDayDurations_020f0d1c[3];
    duration = gTimeOfDayDurations_020f0d1c[2];
    data_02108dc4[2] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + duration;
    lastDuration = gTimeOfDayDurations_020f0d1c[1];
    data_02108dc4[1] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + lastDuration;
    data_02108dc4[0] = cumulativeDuration;
}
