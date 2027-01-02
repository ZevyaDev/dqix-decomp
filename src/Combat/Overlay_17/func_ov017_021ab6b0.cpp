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

// USA: RunSetExitDestinationCommand_ov017_021ab6b0
extern "C" ARM int RunSetExitDestinationCommand_ov017_021ab6b0(Script::Parameter* params, int numParams) {
    unsigned short zoneGroupId = (params++)->ToInt();
    if (gExitDestination_ov017_021d83b0.pMapListEntry_0_->zoneGroupId_2_0_ != zoneGroupId) {
        return 0;
    }
    if (zoneGroupId == gExitDestination_ov017_021d83b0.zoneGroupId_4_ && gExitDestination_ov017_021d83b0.zoneId_6_ != 0) {
        return 0;
    }
    unsigned short zoneId = (params++)->ToInt();
    if (zoneId != 0 && zoneId != gExitDestination_ov017_021d83b0.pMapListEntry_0_->zoneId_0_) {
        return 0;
    }
    int entryCount = (numParams - 2) / 5;
    if (entryCount == 0) {
        if (gExitDestination_ov017_021d83b0.pMapListEntry_0_->zoneId_0_ == zoneId) {
            gExitDestination_ov017_021d83b0.exitZoneId_8_ = 0;
        }
        return 0;
    }
    Struct_ov017_021ab6b0_2* memberData = func_02053c6c((unsigned char*)GameState::GetInstance()->GetProtagonist());
    unsigned short exitZoneId;
    float rotationY, positionX, positionY, positionZ;
    for (int i = 0; i < entryCount; i++) {
        exitZoneId = (params++)->ToInt();
        rotationY = (params++)->ToFloat();
        positionX = (params++)->ToFloat();
        positionY = (params++)->ToFloat();
        positionZ = (params++)->ToFloat();
        if (exitZoneId == memberData->unknown_566_) {
            break;
        }
    }
    gExitDestination_ov017_021d83b0.zoneGroupId_4_ = zoneGroupId;
    gExitDestination_ov017_021d83b0.zoneId_6_ = zoneId;
    gExitDestination_ov017_021d83b0.exitZoneId_8_ = exitZoneId;
    gExitDestination_ov017_021d83b0.exitRotationY_18_ = 4096.0f * rotationY;
    gExitDestination_ov017_021d83b0.exitPositionX_c_ = 4096.0f * positionX;
    gExitDestination_ov017_021d83b0.exitPositionY_10_ = 4096.0f * positionY;
    gExitDestination_ov017_021d83b0.exitPositionZ_14_ = 4096.0f * positionZ;
    return 1;
}
