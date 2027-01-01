#include <globaldefs.h>

#pragma define_section initcode ".init" RX

extern float gTimeOfDayDurations_ov017_021d79d0[8];
extern float data_ov017_021d83f0[8];

// USA: func_ov017_021d7068
extern "C" __declspec(initcode) ARM void __sinit_ov017_021d7068(void) {
    float var0;
    float var1;
    float var2;
    data_ov017_021d83f0[6] = gTimeOfDayDurations_ov017_021d79d0[0] + (gTimeOfDayDurations_ov017_021d79d0[1] + (gTimeOfDayDurations_ov017_021d79d0[3] + gTimeOfDayDurations_ov017_021d79d0[2]));
    var0 = data_ov017_021d83f0[5] + gTimeOfDayDurations_ov017_021d79d0[3];
    var1 = gTimeOfDayDurations_ov017_021d79d0[2];
    data_ov017_021d83f0[4] = var0;
    var0 = var0 + var1;
    var2 = gTimeOfDayDurations_ov017_021d79d0[1];
    data_ov017_021d83f0[3] = var0;
    var0 = var0 + var2;
    data_ov017_021d83f0[2] = var0;
}
