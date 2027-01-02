#include <globaldefs.h>

#pragma define_section initcode ".init" RX

#if defined(jpn)
extern float gTimeOfDayDurations_ov001_02164d14[8];
#else
extern float UpdateAttributesMemberListWindow_ov002_02164d14[8];
#endif
extern float data_ov001_02165880[8];

// USA: func_ov001_02164aec
extern "C" __declspec(initcode) ARM void __sinit_ov001_02164aec(void) {
#if defined(jpn)
    float *durations = gTimeOfDayDurations_ov001_02164d14;
#else
    float *durations = UpdateAttributesMemberListWindow_ov002_02164d14;
#endif
    float cumulativeDuration;
    float duration;
    float lastDuration;
    data_ov001_02165880[13] = durations[1] + (durations[0] + (durations[2] + durations[3]));
    cumulativeDuration = data_ov001_02165880[0] + durations[2];
    duration = durations[3];
    data_ov001_02165880[4] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + duration;
    lastDuration = durations[0];
    data_ov001_02165880[12] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + lastDuration;
    data_ov001_02165880[11] = cumulativeDuration;
}
