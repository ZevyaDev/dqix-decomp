#include <globaldefs.h>

#pragma define_section initcode ".init" RX

extern float gTimeOfDayDurations_ov025_021ef3c0[8];
extern float data_ov025_021ef960[8];

// USA: func_ov025_021ef200
extern "C" __declspec(initcode) ARM void __sinit_ov025_021ef200(void) {
    float var0;
    float var1;
    float var2;
    data_ov025_021ef960[4] = gTimeOfDayDurations_ov025_021ef3c0[1] + (gTimeOfDayDurations_ov025_021ef3c0[2] + (gTimeOfDayDurations_ov025_021ef3c0[0] + gTimeOfDayDurations_ov025_021ef3c0[3]));
    var0 = data_ov025_021ef960[3] + gTimeOfDayDurations_ov025_021ef3c0[0];
    var1 = gTimeOfDayDurations_ov025_021ef3c0[3];
    data_ov025_021ef960[2] = var0;
    var0 = var0 + var1;
    var2 = gTimeOfDayDurations_ov025_021ef3c0[2];
    data_ov025_021ef960[1] = var0;
    var0 = var0 + var2;
    data_ov025_021ef960[0] = var0;
}
