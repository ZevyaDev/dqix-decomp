#include <globaldefs.h>

#pragma define_section initcode ".init" RX

extern float gTimeOfDayDurations_020f1b40[8];
extern float data_02109fcc[8];

// USA: func_020e6584
extern "C" __declspec(initcode) ARM void __sinit_020e6584(void) {
    float cumulativeDuration;
    float duration;
    float lastDuration;
    data_02109fcc[4] = gTimeOfDayDurations_020f1b40[1] + (gTimeOfDayDurations_020f1b40[2] + (gTimeOfDayDurations_020f1b40[0] + gTimeOfDayDurations_020f1b40[3]));
    cumulativeDuration = data_02109fcc[3] + gTimeOfDayDurations_020f1b40[0];
    duration = gTimeOfDayDurations_020f1b40[3];
    data_02109fcc[2] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + duration;
    lastDuration = gTimeOfDayDurations_020f1b40[2];
    data_02109fcc[1] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + lastDuration;
    data_02109fcc[0] = cumulativeDuration;
}
