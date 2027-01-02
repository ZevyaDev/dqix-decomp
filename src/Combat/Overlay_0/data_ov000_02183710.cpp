#include <globaldefs.h>

#pragma define_section initcode ".init" RX

struct Struct_ov000_021838c8 {
    float unknown_0_;
    float unknown_4_;
    float unknown_8_;
    float unknown_c_;
};

struct Struct_ov000_02184220 {
    char unknown_0_[8];
    float unknown_8_;
    float unknown_c_;
    float unknown_10_;
    float unknown_14_;
    float unknown_18_;
};

extern struct Struct_ov000_021838c8 gTimeOfDayDurations_ov000_021838c8;
extern struct Struct_ov000_02184220 gBattleSceneContext_ov000_02184220;

// USA: func_ov000_02183710
extern "C" __declspec(initcode) ARM void __sinit_ov000_02183710(void) {
    float var0 = gTimeOfDayDurations_ov000_021838c8.unknown_0_ + gTimeOfDayDurations_ov000_021838c8.unknown_4_;
    float var1 = gTimeOfDayDurations_ov000_021838c8.unknown_c_ + var0;
    float dayLength = gTimeOfDayDurations_ov000_021838c8.unknown_8_ + var1;
    gBattleSceneContext_ov000_02184220.unknown_18_ = dayLength;

    float morningStartTime = gBattleSceneContext_ov000_02184220.unknown_14_ + gTimeOfDayDurations_ov000_021838c8.unknown_0_;
    float morningDuration = gTimeOfDayDurations_ov000_021838c8.unknown_4_;
    gBattleSceneContext_ov000_02184220.unknown_10_ = morningStartTime;
    float dayStartTime = morningStartTime + morningDuration;
    float dayDuration = gTimeOfDayDurations_ov000_021838c8.unknown_c_;
    gBattleSceneContext_ov000_02184220.unknown_c_ = dayStartTime;
    float eveningStartTime = dayStartTime + dayDuration;
    gBattleSceneContext_ov000_02184220.unknown_8_ = eveningStartTime;
}
