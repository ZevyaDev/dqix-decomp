#include <globaldefs.h>

#pragma define_section initcode ".init" RX

extern float gTimeOfDayDurations_020f16b0[8];
extern float gFieldEncounterScriptContext_02109bb0[8];

// USA: func_020e62e0
extern "C" __declspec(initcode) ARM void __sinit_020e62e0(void) {
    float var0;
    float var1;
    float var2;
    gFieldEncounterScriptContext_02109bb0[5] = gTimeOfDayDurations_020f16b0[0] + (gTimeOfDayDurations_020f16b0[1] + (gTimeOfDayDurations_020f16b0[3] + gTimeOfDayDurations_020f16b0[2]));
    var0 = gFieldEncounterScriptContext_02109bb0[4] + gTimeOfDayDurations_020f16b0[3];
    var1 = gTimeOfDayDurations_020f16b0[2];
    gFieldEncounterScriptContext_02109bb0[3] = var0;
    var0 = var0 + var1;
    var2 = gTimeOfDayDurations_020f16b0[1];
    gFieldEncounterScriptContext_02109bb0[2] = var0;
    var0 = var0 + var2;
    gFieldEncounterScriptContext_02109bb0[1] = var0;
}
