#include <globaldefs.h>

#pragma define_section initcode ".init" RX

extern float gTimeOfDayDurations_ov000_021838e8[8];
extern float gTimeOfDayStartTimes_ov000_0218423c[8];

// USA: func_ov000_02183794
extern "C" __declspec(initcode) ARM void __sinit_ov000_02183794(void) {
    float startTime;
    float duration;
    float lastDuration;
    gTimeOfDayStartTimes_ov000_0218423c[4] = gTimeOfDayDurations_ov000_021838e8[1] + (gTimeOfDayDurations_ov000_021838e8[0] + (gTimeOfDayDurations_ov000_021838e8[3] + gTimeOfDayDurations_ov000_021838e8[2]));
    startTime = gTimeOfDayStartTimes_ov000_0218423c[0] + gTimeOfDayDurations_ov000_021838e8[3];
    duration = gTimeOfDayDurations_ov000_021838e8[2];
    gTimeOfDayStartTimes_ov000_0218423c[3] = startTime;
    startTime = startTime + duration;
    lastDuration = gTimeOfDayDurations_ov000_021838e8[0];
    gTimeOfDayStartTimes_ov000_0218423c[2] = startTime;
    startTime = startTime + lastDuration;
    gTimeOfDayStartTimes_ov000_0218423c[1] = startTime;
}
