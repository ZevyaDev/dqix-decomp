#include <globaldefs.h>

#pragma define_section initcode ".init" RX

extern float gTimeOfDayDurations_ov017_021d7cbc[8];
extern float gIsEventTaskStateMethodsInitialized_ov017_021d845c[8];

// USA: func_ov017_021d7200
extern "C" __declspec(initcode) ARM void __sinit_ov017_021d7200(void) {
    float cumulativeDuration;
    float duration;
    float lastDuration;
    gIsEventTaskStateMethodsInitialized_ov017_021d845c[5] = gTimeOfDayDurations_ov017_021d7cbc[1] + (gTimeOfDayDurations_ov017_021d7cbc[2] + (gTimeOfDayDurations_ov017_021d7cbc[0] + gTimeOfDayDurations_ov017_021d7cbc[3]));
    cumulativeDuration = gIsEventTaskStateMethodsInitialized_ov017_021d845c[4] + gTimeOfDayDurations_ov017_021d7cbc[0];
    duration = gTimeOfDayDurations_ov017_021d7cbc[3];
    gIsEventTaskStateMethodsInitialized_ov017_021d845c[3] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + duration;
    lastDuration = gTimeOfDayDurations_ov017_021d7cbc[2];
    gIsEventTaskStateMethodsInitialized_ov017_021d845c[2] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + lastDuration;
    gIsEventTaskStateMethodsInitialized_ov017_021d845c[1] = cumulativeDuration;
}
