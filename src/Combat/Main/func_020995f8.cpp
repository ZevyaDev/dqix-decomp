#include <globaldefs.h>
#include "Resource/Script.h"

struct Struct_020999f0;
struct Struct_020995f8_2;

struct Struct_020995f8 {
    unsigned short zoneId_0_;
    unsigned short zoneGroupId_2_0_ : 15;
    unsigned short : 1;
    unsigned char isZoomDisabled_4_0_ : 1;
    unsigned char : 7;
    unsigned char mapShortName_5_[7];
    unsigned char zoneType_c_0_ : 4;
    unsigned char hasMonsterZoneRules_c_4_ : 1;
    unsigned char cameraPreset_c_5_ : 2;
    unsigned char isCameraTurningAllowed_c_7_ : 1;
    unsigned char baseMusicIndex_d_0_ : 7;
    unsigned char isMusicVolumeHalved_d_7_ : 1;
    unsigned char teleportKind_e_0_ : 2;
    unsigned char encounterMaskBit_e_2_ : 4;
    unsigned char isPitfallAllowed_e_6_ : 1;
    unsigned char hasBackgroundGradient_e_7_ : 1;
};

extern "C" void AppendMapListEntry_020999f0(struct Struct_020999f0* mapList, struct Struct_020995f8_2* entry);
extern struct Struct_020999f0* gLoadingMapList_02109924;

// USA: RunAppendMapListEntryCommand_020995f8
extern "C" ARM int RunAppendMapListEntryCommand_020995f8(Script::Parameter* params, int numParams) {
    struct Struct_020995f8 entry;
    const char* mapShortName;

    entry.zoneId_0_ = 0;
    entry.zoneGroupId_2_0_ = 0;
    entry.mapShortName_5_[0] = 0;
    entry.zoneType_c_0_ = 0;
    entry.hasMonsterZoneRules_c_4_ = 0;
    entry.cameraPreset_c_5_ = 0;
    entry.isCameraTurningAllowed_c_7_ = 0;
    entry.isMusicVolumeHalved_d_7_ = 0;
    entry.teleportKind_e_0_ = 0;
    entry.encounterMaskBit_e_2_ = 8;
    entry.hasBackgroundGradient_e_7_ = 0;
    entry.isZoomDisabled_4_0_ = 0;

    entry.zoneId_0_ = (params++)->ToInt();
    entry.zoneGroupId_2_0_ = (params++)->ToInt();
    (params++)->ToString();
    entry.zoneType_c_0_ = (params++)->ToInt();
    mapShortName = (params++)->ToString();
    (params++)->ToString();
    entry.baseMusicIndex_d_0_ = (params++)->ToInt();
    (params++)->ToInt();
    (params++)->ToInt();
    entry.hasMonsterZoneRules_c_4_ = (params++)->ToInt();
    entry.cameraPreset_c_5_ = (params++)->ToInt();
    (params++)->ToString();
    entry.isCameraTurningAllowed_c_7_ = (params++)->ToInt();
    params += 3;
    entry.isMusicVolumeHalved_d_7_ = (params++)->ToInt();
    entry.teleportKind_e_0_ = (params++)->ToInt();
    entry.encounterMaskBit_e_2_ = (params++)->ToInt();
    entry.isPitfallAllowed_e_6_ = (params++)->ToInt();
    entry.hasBackgroundGradient_e_7_ = (params++)->ToInt();
    entry.isZoomDisabled_4_0_ = (params++)->ToInt();

    if (mapShortName == 0) {
        return 0;
    }
    memcpy(entry.mapShortName_5_, mapShortName, 7);
    entry.mapShortName_5_[6] = 0;
    AppendMapListEntry_020999f0(gLoadingMapList_02109924, (struct Struct_020995f8_2*)&entry);
    return 1;
}
