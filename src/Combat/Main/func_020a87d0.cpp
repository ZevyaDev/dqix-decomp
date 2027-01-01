#include <globaldefs.h>
#include "Resource/Brightness.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

struct Struct_020a87d0_2;
extern char gSoundEffectManager_02108760;
extern "C" void UnloadExtraSoundSet_0205eb80(void* manager);
extern "C" void LoadExtraSoundSet_0205eb54(void* manager, int soundSetToLoad, int soundSet);
extern "C" void PlayExtraSoundEffect_0205eb90(void* manager, int soundEffectIndex, int handle);
extern "C" void* func_0202ae18(void);
struct LocalWireless_0202c1a4;
extern "C" signed char GetOwnProtagonistObjectIndex_0202c1a4(struct LocalWireless_0202c1a4* wireless);
extern "C" void SendZoneFeatureOccupancy_ov017_021d1874(unsigned char featureKind, unsigned char bmdjId, unsigned char entryId, int occupancyChange, int playerIndex, int isInstant, int arg6);

struct Struct_020a87d0 {
    unsigned char featureKind_0_;
    unsigned char bmdjId_1_;
    unsigned char entryId_2_;
    unsigned char unknown_3_;
    unsigned char isOwnLeaderInside_4_;
    unsigned char occupantMask_5_;
};

// USA: StartOccupyingZoneFeature_020a87d0
extern "C" ARM void StartOccupyingZoneFeature_020a87d0(struct Struct_020a87d0* mechanism) {
    if (mechanism->isOwnLeaderInside_4_ == 1) return;
    mechanism->isOwnLeaderInside_4_ = 1;

    struct Struct_020a87d0_2* gameResources = (struct Struct_020a87d0_2*)GetGameResources();
    if (IsBrightnessWithinValidRange((GameResources*)gameResources, false) != 0) {
        UnloadExtraSoundSet_0205eb80(&gSoundEffectManager_02108760);
        LoadExtraSoundSet_0205eb54(&gSoundEffectManager_02108760, 0x72, 0x72);
        PlayExtraSoundEffect_0205eb90(&gSoundEffectManager_02108760, 0, 0);
    }

    signed char protagonistObjectIndex = GetOwnProtagonistObjectIndex_0202c1a4((struct LocalWireless_0202c1a4*)func_0202ae18());
    mechanism->occupantMask_5_ |= (1 << protagonistObjectIndex);
    SendZoneFeatureOccupancy_ov017_021d1874(mechanism->featureKind_0_, mechanism->bmdjId_1_, mechanism->entryId_2_, 1, protagonistObjectIndex & 0xff, 0, 0);
}
