#include <globaldefs.h>

#pragma define_section initcode ".init" RX

extern float gTimeOfDayDurations_ov001_02164ba0[4];
extern float data_ov001_0216580c[7];

struct Struct_ov001_02165828;
extern "C" Struct_ov001_02165828* ResetScriptVM_ov017_021d49d0(Struct_ov001_02165828* scriptVM);
extern Struct_ov001_02165828 gEventScriptVM_ov001_02165828;

// USA: func_ov001_02164a58
extern "C" __declspec(initcode) ARM void __sinit_ov001_02164a58(void) {
    float var0 = gTimeOfDayDurations_ov001_02164ba0[0] + gTimeOfDayDurations_ov001_02164ba0[3];
    float var1 = gTimeOfDayDurations_ov001_02164ba0[2] + var0;
    float dayLength = gTimeOfDayDurations_ov001_02164ba0[1] + var1;
    data_ov001_0216580c[6] = dayLength;
    float morningStartTime = data_ov001_0216580c[5] + gTimeOfDayDurations_ov001_02164ba0[0];
    float morningDuration = gTimeOfDayDurations_ov001_02164ba0[3];
    data_ov001_0216580c[4] = morningStartTime;
    float dayStartTime = morningStartTime + morningDuration;
    float dayDuration = gTimeOfDayDurations_ov001_02164ba0[2];
    data_ov001_0216580c[3] = dayStartTime;
    float eveningStartTime = dayStartTime + dayDuration;
    data_ov001_0216580c[2] = eveningStartTime;
    ResetScriptVM_ov017_021d49d0(&gEventScriptVM_ov001_02165828);
}
