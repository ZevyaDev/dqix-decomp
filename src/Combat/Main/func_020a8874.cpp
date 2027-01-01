#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern char gSoundEffectManager_02108760;
extern "C" void UnloadExtraSoundSet_0205eb80(void* manager);

struct LocalWireless_0202c1a4 {
    char unknown_0_[0x1038];
    signed char protagonistObjectIndexByConsole_1038_[16];
};
extern "C" signed char GetOwnProtagonistObjectIndex_0202c1a4(struct LocalWireless_0202c1a4* wireless);
extern "C" void* func_0202ae18(void);
extern "C" void SendZoneFeatureOccupancy_ov017_021d1874(unsigned char featureKind, unsigned char bmdjId, unsigned char entryId, int occupancyChange, int playerIndex, int isInstant, int arg6);

struct Struct_020a84e0 {
    unsigned char featureKind_0_;
    unsigned char bmdjId_1_;
    unsigned char entryId_2_;
    unsigned char unknown_3_;
    unsigned char isOwnLeaderInside_4_;
    unsigned char occupantMask_5_;
};

// USA: StopOccupyingZoneFeature_020a8874
extern "C" ARM void StopOccupyingZoneFeature_020a8874(struct Struct_020a84e0* mechanism) {
    if (mechanism->isOwnLeaderInside_4_ != 0) {
        mechanism->isOwnLeaderInside_4_ = 0;
        UnloadExtraSoundSet_0205eb80(&gSoundEffectManager_02108760);
        signed char protagonistObjectIndex = GetOwnProtagonistObjectIndex_0202c1a4((struct LocalWireless_0202c1a4*)func_0202ae18());
        mechanism->occupantMask_5_ &= ~(1 << protagonistObjectIndex);
        SendZoneFeatureOccupancy_ov017_021d1874(mechanism->featureKind_0_, mechanism->bmdjId_1_, mechanism->entryId_2_, 0, (unsigned char)protagonistObjectIndex, 0, 0);
    }
}
