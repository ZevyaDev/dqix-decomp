#include <globaldefs.h>

#pragma define_section initcode ".init" RX

extern float data_ov017_021d7654[8];
extern float data_ov017_021d8394[8];

// USA: func_ov017_021d6f58
extern "C" __declspec(initcode) ARM void __sinit_ov017_021d6f58(void) {
    float cumulativeDuration;
    float duration;
    float lastDuration;
    data_ov017_021d8394[3] = data_ov017_021d7654[2] + (data_ov017_021d7654[1] + (data_ov017_021d7654[4] + data_ov017_021d7654[3]));
    cumulativeDuration = data_ov017_021d8394[2] + data_ov017_021d7654[4];
    duration = data_ov017_021d7654[3];
    data_ov017_021d8394[1] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + duration;
    lastDuration = data_ov017_021d7654[1];
    data_ov017_021d8394[4] = cumulativeDuration;
    cumulativeDuration = cumulativeDuration + lastDuration;
    data_ov017_021d8394[0] = cumulativeDuration;
}
