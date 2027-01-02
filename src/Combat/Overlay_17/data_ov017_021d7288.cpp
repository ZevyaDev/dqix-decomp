#include <globaldefs.h>

#pragma define_section initcode ".init" RX

extern float gTimeOfDayDurations_ov017_021d7f84[8];
extern float data_ov017_021d847c[8];

// USA: func_ov017_021d7288
extern "C" __declspec(initcode) ARM void __sinit_ov017_021d7288(void) {
    float cumulativeDuration;
    float duration;
    float lastDuration;
    data_ov017_021d847c[6] = gTimeOfDayDurations_ov017_021d7f84[4] + (gTimeOfDayDurations_ov017_021d7f84[0] + (gTimeOfDayDurations_ov017_021d7f84[1] + gTimeOfDayDurations_ov017_021d7f84[3]));
    cumulativeDuration = data_ov017_021d847c[5] + gTimeOfDayDurations_ov017_021d7f84[1];
    duration = gTimeOfDayDurations_ov017_021d7f84[3];
    data_ov017_021d847c[4] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + duration;
    lastDuration = gTimeOfDayDurations_ov017_021d7f84[0];
    data_ov017_021d847c[3] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + lastDuration;
    data_ov017_021d847c[2] = cumulativeDuration;
}
