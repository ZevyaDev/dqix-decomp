#include <globaldefs.h>

#pragma define_section initcode ".init" RX

extern float gTimeOfDayDurations_ov017_021d73d8[8];
extern float gIsFieldTouchHeld_ov017_021d8340[8];

// USA: func_ov017_021d6dc0
extern "C" __declspec(initcode) ARM void __sinit_ov017_021d6dc0(void) {
    float cumulativeDuration;
    float duration;
    float lastDuration;
    gIsFieldTouchHeld_ov017_021d8340[9] = gTimeOfDayDurations_ov017_021d73d8[3] + (gTimeOfDayDurations_ov017_021d73d8[1] + (gTimeOfDayDurations_ov017_021d73d8[0] + gTimeOfDayDurations_ov017_021d73d8[2]));
    cumulativeDuration = gIsFieldTouchHeld_ov017_021d8340[8] + gTimeOfDayDurations_ov017_021d73d8[0];
    duration = gTimeOfDayDurations_ov017_021d73d8[2];
    gIsFieldTouchHeld_ov017_021d8340[7] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + duration;
    lastDuration = gTimeOfDayDurations_ov017_021d73d8[1];
    gIsFieldTouchHeld_ov017_021d8340[6] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + lastDuration;
    gIsFieldTouchHeld_ov017_021d8340[5] = cumulativeDuration;
}
