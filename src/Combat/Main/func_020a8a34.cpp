#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

struct LocalWireless_0202c1a4 {
    char unknown_0_[0x1038];
    signed char protagonistObjectIndexByConsole_1038_[16];
};
extern "C" signed char GetOwnProtagonistObjectIndex_0202c1a4(struct LocalWireless_0202c1a4* wireless);
extern "C" void* func_0202ae18(void);
extern "C" void SendZoneFeatureOccupancy_ov017_021d1874(unsigned char featureKind, unsigned char bmdjId, unsigned char entryId, int occupancyChange, int playerIndex, int isInstant, int arg6);

struct Struct_020a8a34 {
    unsigned char featureKind_0_;
    unsigned char bmdjId_1_;
    unsigned char entryId_2_;
    unsigned char unknown_3_;
    unsigned char isOwnLeaderInside_4_;
    unsigned char occupantMask_5_;
    unsigned char unknown_6_;
    unsigned char isInstant_7_;
};

// USA: ApplyZoneFeatureOccupancyChange_020a8a34
extern "C" ARM void ApplyZoneFeatureOccupancyChange_020a8a34(struct Struct_020a8a34* mechanism, int occupancyChange, int playerIndex, unsigned char isInstant) {
    if (occupancyChange == 0) {
        mechanism->occupantMask_5_ &= ~(1 << playerIndex);
        mechanism->isInstant_7_ = isInstant;
    } else if (occupancyChange == 1) {
        mechanism->occupantMask_5_ |= (1 << playerIndex);
        mechanism->isInstant_7_ = isInstant;
    } else if (occupancyChange == 2) {
        signed char protagonistObjectIndex = GetOwnProtagonistObjectIndex_0202c1a4((struct LocalWireless_0202c1a4*)func_0202ae18());
        SendZoneFeatureOccupancy_ov017_021d1874(mechanism->featureKind_0_, mechanism->bmdjId_1_, mechanism->entryId_2_, mechanism->isOwnLeaderInside_4_, (unsigned char)protagonistObjectIndex, 1, 0);
    }
}
