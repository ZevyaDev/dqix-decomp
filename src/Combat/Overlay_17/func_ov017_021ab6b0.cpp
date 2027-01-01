#include <globaldefs.h>
#include "Resource/Script.h"
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

struct Struct_ov017_021ab6b0_2 {
    unsigned char unknown_0_[0x566];
    unsigned short unknown_566_;
};
extern "C" Struct_ov017_021ab6b0_2* func_02053c6c(unsigned char* gameObject);

struct Struct_ov017_021ab6b0 {
    unsigned short zoneId_0_;
    unsigned short zoneGroupId_2_0_ : 15;
};

struct Struct_ov017_021d83b0 {
    Struct_ov017_021ab6b0* pMapListEntry_0_;
    unsigned short zoneGroupId_4_;
    unsigned short zoneId_6_;
    unsigned short exitZoneId_8_;
    int exitPositionX_c_;
    int exitPositionY_10_;
    int exitPositionZ_14_;
    short exitRotationY_18_;
};
extern Struct_ov017_021d83b0 gExitDestination_ov017_021d83b0;

// USA: func_ov017_021ab6b0
extern "C" ARM int func_ov017_021ab6b0(Script::Parameter* arg0, int arg1) {
    unsigned short var0 = (arg0++)->ToInt();
    if (gExitDestination_ov017_021d83b0.pMapListEntry_0_->zoneGroupId_2_0_ != var0) {
        return 0;
    }
    if (var0 == gExitDestination_ov017_021d83b0.zoneGroupId_4_ && gExitDestination_ov017_021d83b0.zoneId_6_ != 0) {
        return 0;
    }
    unsigned short var1 = (arg0++)->ToInt();
    if (var1 != 0 && var1 != gExitDestination_ov017_021d83b0.pMapListEntry_0_->zoneId_0_) {
        return 0;
    }
    int var2 = (arg1 - 2) / 5;
    if (var2 == 0) {
        if (gExitDestination_ov017_021d83b0.pMapListEntry_0_->zoneId_0_ == var1) {
            gExitDestination_ov017_021d83b0.exitZoneId_8_ = 0;
        }
        return 0;
    }
    Struct_ov017_021ab6b0_2* var3 = func_02053c6c((unsigned char*)GameState::GetInstance()->GetProtagonist());
    unsigned short var4;
    float var5, var6, var7, var8;
    for (int var9 = 0; var9 < var2; var9++) {
        var4 = (arg0++)->ToInt();
        var5 = (arg0++)->ToFloat();
        var6 = (arg0++)->ToFloat();
        var7 = (arg0++)->ToFloat();
        var8 = (arg0++)->ToFloat();
        if (var4 == var3->unknown_566_) {
            break;
        }
    }
    gExitDestination_ov017_021d83b0.zoneGroupId_4_ = var0;
    gExitDestination_ov017_021d83b0.zoneId_6_ = var1;
    gExitDestination_ov017_021d83b0.exitZoneId_8_ = var4;
    gExitDestination_ov017_021d83b0.exitRotationY_18_ = 4096.0f * var5;
    gExitDestination_ov017_021d83b0.exitPositionX_c_ = 4096.0f * var6;
    gExitDestination_ov017_021d83b0.exitPositionY_10_ = 4096.0f * var7;
    gExitDestination_ov017_021d83b0.exitPositionZ_14_ = 4096.0f * var8;
    return 1;
}
