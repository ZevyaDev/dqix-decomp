#include <globaldefs.h>

#pragma define_section initcode ".init" RX

extern float gTimeOfDayDurations_ov017_021d7aec[8];
extern float data_ov017_021d8410[8];

// USA: func_ov017_021d70f0
extern "C" __declspec(initcode) ARM void __sinit_ov017_021d70f0(void) {
    float cumulativeDuration;
    float duration;
    float lastDuration;
    data_ov017_021d8410[4] = gTimeOfDayDurations_ov017_021d7aec[1] + (gTimeOfDayDurations_ov017_021d7aec[2] + (gTimeOfDayDurations_ov017_021d7aec[0] + gTimeOfDayDurations_ov017_021d7aec[3]));
    cumulativeDuration = data_ov017_021d8410[3] + gTimeOfDayDurations_ov017_021d7aec[0];
    duration = gTimeOfDayDurations_ov017_021d7aec[3];
    data_ov017_021d8410[2] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + duration;
    lastDuration = gTimeOfDayDurations_ov017_021d7aec[2];
    data_ov017_021d8410[1] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + lastDuration;
    data_ov017_021d8410[0] = cumulativeDuration;
}
