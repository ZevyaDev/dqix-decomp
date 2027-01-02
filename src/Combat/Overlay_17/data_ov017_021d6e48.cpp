#include <globaldefs.h>

#pragma define_section initcode ".init" RX

extern float gTimeOfDayDurations_ov017_021d73e8[8];
extern float data_ov017_021d8368[8];

// USA: func_ov017_021d6e48
extern "C" __declspec(initcode) ARM void __sinit_ov017_021d6e48(void) {
    float cumulativeDuration;
    float duration;
    float lastDuration;
    data_ov017_021d8368[2] = gTimeOfDayDurations_ov017_021d73e8[1] + (gTimeOfDayDurations_ov017_021d73e8[0] + (gTimeOfDayDurations_ov017_021d73e8[3] + gTimeOfDayDurations_ov017_021d73e8[2]));
    cumulativeDuration = data_ov017_021d8368[1] + gTimeOfDayDurations_ov017_021d73e8[3];
    duration = gTimeOfDayDurations_ov017_021d73e8[2];
    data_ov017_021d8368[3] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + duration;
    lastDuration = gTimeOfDayDurations_ov017_021d73e8[0];
    data_ov017_021d8368[0] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + lastDuration;
    data_ov017_021d8368[4] = cumulativeDuration;
}
