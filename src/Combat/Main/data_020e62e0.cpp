#include <globaldefs.h>

#pragma define_section initcode ".init" RX

extern float gTimeOfDayDurations_020f16b0[8];
extern float gFieldEncounterScriptContext_02109bb0[8];

// USA: func_020e62e0
extern "C" __declspec(initcode) ARM void __sinit_020e62e0(void) {
    float cumulativeDuration;
    float duration;
    float lastDuration;
    gFieldEncounterScriptContext_02109bb0[5] = gTimeOfDayDurations_020f16b0[0] + (gTimeOfDayDurations_020f16b0[1] + (gTimeOfDayDurations_020f16b0[3] + gTimeOfDayDurations_020f16b0[2]));
    cumulativeDuration = gFieldEncounterScriptContext_02109bb0[4] + gTimeOfDayDurations_020f16b0[3];
    duration = gTimeOfDayDurations_020f16b0[2];
    gFieldEncounterScriptContext_02109bb0[3] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + duration;
    lastDuration = gTimeOfDayDurations_020f16b0[1];
    gFieldEncounterScriptContext_02109bb0[2] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + lastDuration;
    gFieldEncounterScriptContext_02109bb0[1] = cumulativeDuration;
}
