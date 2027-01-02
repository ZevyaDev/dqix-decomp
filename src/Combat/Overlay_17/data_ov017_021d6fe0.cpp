#include <globaldefs.h>

#pragma define_section initcode ".init" RX

extern float gTimeOfDayDurations_ov017_021d79c0[8];
extern "C" float _ZZ21inline_ov017_021b06b0vE1s[8];

// USA: func_ov017_021d6fe0
extern "C" __declspec(initcode) ARM void __sinit_ov017_021d6fe0(void) {
    float cumulativeDuration;
    float duration;
    float lastDuration;
    _ZZ21inline_ov017_021b06b0vE1s[5] = gTimeOfDayDurations_ov017_021d79c0[1] + (gTimeOfDayDurations_ov017_021d79c0[2] + (gTimeOfDayDurations_ov017_021d79c0[0] + gTimeOfDayDurations_ov017_021d79c0[3]));
    cumulativeDuration = _ZZ21inline_ov017_021b06b0vE1s[4] + gTimeOfDayDurations_ov017_021d79c0[0];
    duration = gTimeOfDayDurations_ov017_021d79c0[3];
    _ZZ21inline_ov017_021b06b0vE1s[3] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + duration;
    lastDuration = gTimeOfDayDurations_ov017_021d79c0[2];
    _ZZ21inline_ov017_021b06b0vE1s[2] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + lastDuration;
    _ZZ21inline_ov017_021b06b0vE1s[1] = cumulativeDuration;
}
