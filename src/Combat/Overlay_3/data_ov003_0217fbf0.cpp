#include <globaldefs.h>

#pragma define_section initcode ".init" RX

extern float gTimeOfDayDurations_ov003_0217fe84[8];
extern float data_ov003_02180ca4[8];

// USA: func_ov003_0217fbf0
extern "C" __declspec(initcode) ARM void __sinit_ov003_0217fbf0(void) {
    float cumulativeDuration;
    float duration;
    float lastDuration;
    data_ov003_02180ca4[3] = gTimeOfDayDurations_ov003_0217fe84[1] + (gTimeOfDayDurations_ov003_0217fe84[2] + (gTimeOfDayDurations_ov003_0217fe84[3] + gTimeOfDayDurations_ov003_0217fe84[0]));
    cumulativeDuration = data_ov003_02180ca4[4] + gTimeOfDayDurations_ov003_0217fe84[3];
    duration = gTimeOfDayDurations_ov003_0217fe84[0];
    data_ov003_02180ca4[2] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + duration;
    lastDuration = gTimeOfDayDurations_ov003_0217fe84[2];
    data_ov003_02180ca4[0] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + lastDuration;
    data_ov003_02180ca4[1] = cumulativeDuration;
}
