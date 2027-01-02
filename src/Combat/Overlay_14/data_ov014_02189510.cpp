#include <globaldefs.h>

#pragma define_section initcode ".init" RX

extern float data_ov014_021895a0[8];
extern float data_ov014_02189800[8];

// USA: func_ov014_02189510
extern "C" __declspec(initcode) ARM void __sinit_ov014_02189510(void) {
    float cumulativeDuration;
    float duration;
    float lastDuration;
    data_ov014_02189800[6] = data_ov014_021895a0[0] + (data_ov014_021895a0[3] + (data_ov014_021895a0[2] + data_ov014_021895a0[1]));
    cumulativeDuration = data_ov014_02189800[5] + data_ov014_021895a0[2];
    duration = data_ov014_021895a0[1];
    data_ov014_02189800[2] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + duration;
    lastDuration = data_ov014_021895a0[3];
    data_ov014_02189800[4] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + lastDuration;
    data_ov014_02189800[0] = cumulativeDuration;
}
