#include <globaldefs.h>

#pragma define_section initcode ".init" RX

extern float gTimeOfDayDurations_ov025_021ef3c0[8];
extern float data_ov025_021ef960[8];

// USA: func_ov025_021ef200
extern "C" __declspec(initcode) ARM void __sinit_ov025_021ef200(void) {
    float cumulativeDuration;
    float duration;
    float lastDuration;
    data_ov025_021ef960[4] = gTimeOfDayDurations_ov025_021ef3c0[1] + (gTimeOfDayDurations_ov025_021ef3c0[2] + (gTimeOfDayDurations_ov025_021ef3c0[0] + gTimeOfDayDurations_ov025_021ef3c0[3]));
    cumulativeDuration = data_ov025_021ef960[3] + gTimeOfDayDurations_ov025_021ef3c0[0];
    duration = gTimeOfDayDurations_ov025_021ef3c0[3];
    data_ov025_021ef960[2] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + duration;
    lastDuration = gTimeOfDayDurations_ov025_021ef3c0[2];
    data_ov025_021ef960[1] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + lastDuration;
    data_ov025_021ef960[0] = cumulativeDuration;
}
