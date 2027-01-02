#include <globaldefs.h>

#pragma define_section initcode ".init" RX

extern float data_ov000_02183b0c[8];
extern float data_ov000_02184250[8];

// USA: func_ov000_0218381c
extern "C" __declspec(initcode) ARM void __sinit_ov000_0218381c(void) {
    float cumulativeDuration;
    float duration;
    float lastDuration;
    data_ov000_02184250[4] = data_ov000_02183b0c[1] + (data_ov000_02183b0c[2] + (data_ov000_02183b0c[4] + data_ov000_02183b0c[3]));
    cumulativeDuration = data_ov000_02184250[3] + data_ov000_02183b0c[4];
    duration = data_ov000_02183b0c[3];
    data_ov000_02184250[2] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + duration;
    lastDuration = data_ov000_02183b0c[2];
    data_ov000_02184250[1] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + lastDuration;
    data_ov000_02184250[0] = cumulativeDuration;
}
