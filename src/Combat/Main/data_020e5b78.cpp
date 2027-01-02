#include <globaldefs.h>

#pragma define_section initcode ".init" RX

extern float object3DsData[8];
extern float boneTracking[8];

// USA: func_020e5b78
extern "C" __declspec(initcode) ARM void __sinit_020e5b78(void) {
    float cumulativeDuration;
    float duration;
    float lastDuration;
    boneTracking[3] = object3DsData[1] + (object3DsData[2] + (object3DsData[3] + object3DsData[0]));
    cumulativeDuration = boneTracking[1] + object3DsData[3];
    duration = object3DsData[0];
    boneTracking[4] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + duration;
    lastDuration = object3DsData[2];
    boneTracking[2] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + lastDuration;
    boneTracking[0] = cumulativeDuration;
}
