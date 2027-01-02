#include <globaldefs.h>

#pragma define_section initcode ".init" RX

extern float gTimeOfDayDurations_ov017_021d7c2c[8];
extern float data_ov017_021d8424[8];

// USA: func_ov017_021d7178
extern "C" __declspec(initcode) ARM void __sinit_ov017_021d7178(void) {
    float cumulativeDuration;
    float duration;
    float lastDuration;
    data_ov017_021d8424[4] = gTimeOfDayDurations_ov017_021d7c2c[0] + (gTimeOfDayDurations_ov017_021d7c2c[1] + (gTimeOfDayDurations_ov017_021d7c2c[3] + gTimeOfDayDurations_ov017_021d7c2c[2]));
    cumulativeDuration = data_ov017_021d8424[3] + gTimeOfDayDurations_ov017_021d7c2c[3];
    duration = gTimeOfDayDurations_ov017_021d7c2c[2];
    data_ov017_021d8424[2] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + duration;
    lastDuration = gTimeOfDayDurations_ov017_021d7c2c[1];
    data_ov017_021d8424[1] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + lastDuration;
    data_ov017_021d8424[0] = cumulativeDuration;
}
