#include <globaldefs.h>

#pragma define_section initcode ".init" RX

extern float gTimeOfDayDurations_ov017_021d79d0[8];
extern float data_ov017_021d83f0[8];

// USA: func_ov017_021d7068
extern "C" __declspec(initcode) ARM void __sinit_ov017_021d7068(void) {
    float cumulativeDuration;
    float duration;
    float lastDuration;
    data_ov017_021d83f0[6] = gTimeOfDayDurations_ov017_021d79d0[0] + (gTimeOfDayDurations_ov017_021d79d0[1] + (gTimeOfDayDurations_ov017_021d79d0[3] + gTimeOfDayDurations_ov017_021d79d0[2]));
    cumulativeDuration = data_ov017_021d83f0[5] + gTimeOfDayDurations_ov017_021d79d0[3];
    duration = gTimeOfDayDurations_ov017_021d79d0[2];
    data_ov017_021d83f0[4] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + duration;
    lastDuration = gTimeOfDayDurations_ov017_021d79d0[1];
    data_ov017_021d83f0[3] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + lastDuration;
    data_ov017_021d83f0[2] = cumulativeDuration;
}
