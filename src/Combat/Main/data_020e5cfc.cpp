#include <globaldefs.h>

#pragma define_section initcode ".init" RX

extern float gTimeOfDayDurations_020efe5c[8];
extern float data_021077e8[8];

// USA: func_020e5cfc
extern "C" __declspec(initcode) ARM void __sinit_020e5cfc(void) {
    float cumulativeDuration;
    float duration;
    float lastDuration;
    data_021077e8[4] = gTimeOfDayDurations_020efe5c[0] + (gTimeOfDayDurations_020efe5c[1] + (gTimeOfDayDurations_020efe5c[3] + gTimeOfDayDurations_020efe5c[2]));
    cumulativeDuration = data_021077e8[3] + gTimeOfDayDurations_020efe5c[3];
    duration = gTimeOfDayDurations_020efe5c[2];
    data_021077e8[2] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + duration;
    lastDuration = gTimeOfDayDurations_020efe5c[1];
    data_021077e8[1] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + lastDuration;
    data_021077e8[0] = cumulativeDuration;
}
