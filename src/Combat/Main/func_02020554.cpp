#include <globaldefs.h>

#include "Combat/ActionState.h"
#include "Combat/MapDisplay.h"
#include "NitroSDK/Memory.h"

struct Struct_020fdcb0_3 {
    int currHP_0_;
    int currMP_4_;
    int maxHP_8_;
    int maxMP_c_;
    int vocation_10_;
    unsigned char level_14_;
    char unknown_15_[0x3];
    int statusFlags_18_;
    unsigned char hasStatsChanged_1c_;
    unsigned char hasLabelChanged_1d_;
};

struct Struct_020fdc60_3 {
    unsigned char unknown_0_;
    unsigned char unknown_1_;
    unsigned char flags_2_;
    unsigned char unknown_3_;
};

extern "C" void ResetPartyStatsCacheEntry_0201f9b8(Struct_020fdcb0_3 *stats);
extern "C" void ResetPartyMemberPanel_0201f9e8(Struct_020fdc60_3 *panel);
extern "C" void ClearTreasureMarkers_02026644(char *subScreenDisplay);

extern Struct_020fdcb0_3 gPartyStatsCache_020fdcb0[4];
#if defined(jpn)
extern unsigned char data_020fda36;
#define data_020fdcce data_020fda36
#else
extern unsigned char data_020fdcce;
#endif

// USA: InitSubScreenDisplay_02020554
extern "C" ARM void InitSubScreenDisplay_02020554(Struct_02020554 *subScreenDisplay) {
#if defined(jpn)
    VectorizedMemset(subScreenDisplay, 0, 0xad8);
#else
    VectorizedMemset(subScreenDisplay, 0, 0xc30);
#endif
    subScreenDisplay->mode_9c1_ = 0;
    subScreenDisplay->step_9c2_ = 0;
    subScreenDisplay->isLoading_9c3_ = 0;
    subScreenDisplay->isSubScreenFadeInPending_9c4_ = 0;
    subScreenDisplay->isSubScreenFadeInHeld_9c6_ = 0;
    subScreenDisplay->invalidMapIconMask_a96_ = 0;
    ResetSubScreenDisplay_02020720(subScreenDisplay);

    for (int i = 0; i < 4; i++) {
        ResetPartyStatsCacheEntry_0201f9b8(&gPartyStatsCache_020fdcb0[i]);
        (&data_020fdcce)[i * 0x20] = 0;
        ResetPartyMemberPanel_0201f9e8((Struct_020fdc60_3 *) &gPartyMemberPanels_020fdc60[i]);
    }

    subScreenDisplay->flags_5a4_ |= 1;
    subScreenDisplay->isTreasureMapInfoTextShown_765_ = 1;
    subScreenDisplay->hasMapName_5a8_ = 0;
    subScreenDisplay->isMinimapNameChanged_12_  = 0;
    subScreenDisplay->isMapLoadFailed_9c7_ = 0;
    subScreenDisplay->isTreasureMapInfoRedrawPending_778_ = 0;
    subScreenDisplay->isMinimapLoadPending_9c5_ = 0;
    subScreenDisplay->pAllocator_76c_ = 0;
    subScreenDisplay->pBaseCharacterData_770_ = 0;
    subScreenDisplay->characterDataSize_774_ = 0;
    subScreenDisplay->hasLoadedTreasureMarkers_779_ = 0;
    subScreenDisplay->isTreasureMarkerShown_9ba_ = 0;
    subScreenDisplay->pTreasureZones_77c_ = 0;
    subScreenDisplay->treasureMarkerCount_780_ = 0;
    ClearTreasureMarkers_02026644((char *) subScreenDisplay);

    subScreenDisplay->isTreasureMarkerLoadPending_9b8_  = 0;
    subScreenDisplay->treasureMarkerLoadStep_9b9_  = 0;
    subScreenDisplay->subScreenFadeInDelay_9c8_  = 0;
    subScreenDisplay->panelUpdateMask_55d_   = 0xf;
    subScreenDisplay->panelRedrawMask_55e_  = 0;
    subScreenDisplay->minimapSpriteLoadTaskId_9cc_ = -1;
#if !defined(jpn)
    subScreenDisplay->mapNameLoadTaskId_9f8_ = -1;
#endif
    subScreenDisplay->minimapScriptLoadTaskId_9d0_ = -1;
    subScreenDisplay->backgroundImageLoadTaskId_9d4_ = -1;
    subScreenDisplay->treasureMapBGLoadTaskId_9fc_ = -1;
    subScreenDisplay->treasureMapImageLoadTaskId_a00_ = -1;
    subScreenDisplay->treasureMapMinimapSpriteLoadTaskId_a04_ = -1;
    subScreenDisplay->treasureMapSpriteLoadTaskId_a08_ = -1;
    subScreenDisplay->minimapLoadTaskId_a0c_ = -1;
    subScreenDisplay->grottoMapSpriteLoadTaskId_a10_ = -1;
    subScreenDisplay->floorLabelLoadTaskId_a14_ = -1;
    subScreenDisplay->floorMapCharacterLoadTaskId_a18_ = -1;
    subScreenDisplay->floorMapPaletteLoadTaskId_a1c_ = -1;
    subScreenDisplay->worldMapImageLoadTaskId_a20_ = -1;
    subScreenDisplay->worldMapSpriteLoadTaskId_a24_ = -1;
    subScreenDisplay->worldMapScriptLoadTaskId_a28_ = -1;
    subScreenDisplay->treasureArchiveLoadTaskId_a2c_ = -1;
    subScreenDisplay->shipMapPositionsLoadTaskId_a30_ = -1;
    for (int i = 0; i < 8; i++) {
        subScreenDisplay->imageLoadTaskIds_9d8_[i] = -1;
    }
    subScreenDisplay->previousMode_a34_ = 0xff;
    VectorizedMemset(subScreenDisplay->minimapScriptName_a35_, 0, 0x10);
    VectorizedMemset(subScreenDisplay->treasureMapImageName_a45_, 0, 0x10);
    VectorizedMemset(subScreenDisplay->treasureMapName_a55_, 0, 0x20);
    subScreenDisplay->treasureMapLevel_a95_ = 0;
    subScreenDisplay->partyPanelFlags_a97_ = 0;
#if !defined(jpn)
    VectorizedMemset(subScreenDisplay->mapName_ba2_, 0, 0x40);
    subScreenDisplay->mapNameWidth_be4_ = 0;
    subScreenDisplay->mapNameScrollOffset_be8_ = 0;
    subScreenDisplay->mapNameScrollState_bec_ = 0;
    subScreenDisplay->mapNameScrollWaitCount_bee_ = 0;
#endif
}
