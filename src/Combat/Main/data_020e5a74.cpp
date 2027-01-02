#include <globaldefs.h>
#include "World/ZoneWarpScript.h"

#pragma define_section initcode ".init" RX

extern float gTimeOfDayDurations_020ef378[8];

// USA: func_020e5a74
extern "C" __declspec(initcode) ARM void __sinit_020e5a74(void) {
    float cumulativeDuration;
    float duration;
    float lastDuration;
    gZoneFeatureScriptContext_020fdc20.unknown_c_[4] = gTimeOfDayDurations_020ef378[1] + (gTimeOfDayDurations_020ef378[2] + (gTimeOfDayDurations_020ef378[0] + gTimeOfDayDurations_020ef378[3]));
    cumulativeDuration = gZoneFeatureScriptContext_020fdc20.unknown_c_[3] + gTimeOfDayDurations_020ef378[0];
    duration = gTimeOfDayDurations_020ef378[3];
    gZoneFeatureScriptContext_020fdc20.unknown_c_[2] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + duration;
    lastDuration = gTimeOfDayDurations_020ef378[2];
    gZoneFeatureScriptContext_020fdc20.unknown_c_[1] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + lastDuration;
    gZoneFeatureScriptContext_020fdc20.unknown_c_[0] = cumulativeDuration;
}
