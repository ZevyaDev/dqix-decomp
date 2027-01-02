#include <globaldefs.h>

#pragma define_section initcode ".init" RX

extern float gTimeOfDayDurations_020f1a8c[8];
extern float data_02109db8[8];

// USA: func_020e64fc
extern "C" __declspec(initcode) ARM void __sinit_020e64fc(void) {
    float cumulativeDuration;
    float duration;
    float lastDuration;
    data_02109db8[3] = gTimeOfDayDurations_020f1a8c[0] + (gTimeOfDayDurations_020f1a8c[1] + (gTimeOfDayDurations_020f1a8c[3] + gTimeOfDayDurations_020f1a8c[2]));
    cumulativeDuration = data_02109db8[2] + gTimeOfDayDurations_020f1a8c[3];
    duration = gTimeOfDayDurations_020f1a8c[2];
    data_02109db8[1] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + duration;
    lastDuration = gTimeOfDayDurations_020f1a8c[1];
    data_02109db8[0] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + lastDuration;
    data_02109db8[4] = cumulativeDuration;
}
