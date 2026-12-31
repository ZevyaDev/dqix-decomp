#include "Filesystem/BackgroundLoader.h"
#include <globaldefs.h>


extern "C" void RemoveLoadTask_02022b90(void *subScreenDisplay, int *taskId);

struct Struct_02022bb0 {
#if defined(jpn)
    char unknown_0_[0x90c];
#else
    char unknown1_0_[0x9b8];
#endif
    unsigned char unknown_9b8_;
    char unknown_9b9_[8];
    unsigned char mode_9c1_;
    unsigned char unknown_9c2_;
    unsigned char isLoading_9c3_;
    unsigned char unknown_9c4_;
    unsigned char isMinimapLoadPending_9c5_;
    char unknown_9c6_[6];
    int minimapSpriteLoadTaskId_9cc_;
    int minimapScriptLoadTaskId_9d0_;
    int backgroundImageLoadTaskId_9d4_;
    int imageLoadTaskIds_9d8_[8];
#if defined(jpn)
    char unknown_94c_[4];
#else
    int mapNameLoadTaskId_9f8_;
#endif
    int treasureMapBGLoadTaskId_9fc_;
    int treasureMapImageLoadTaskId_a00_;
    int treasureMapMinimapSpriteLoadTaskId_a04_;
    int treasureMapSpriteLoadTaskId_a08_;
    int minimapLoadTaskId_a0c_;
    int grottoMapSpriteLoadTaskId_a10_;
    int floorLabelLoadTaskId_a14_;
    int floorMapCharacterLoadTaskId_a18_;
    int floorMapPaletteLoadTaskId_a1c_;
    int worldMapImageLoadTaskId_a20_;
    int worldMapSpriteLoadTaskId_a24_;
    int worldMapScriptLoadTaskId_a28_;
    int treasureArchiveLoadTaskId_a2c_;
    int shipMapPositionsLoadTaskId_a30_;
    unsigned char previousMode_a34_;
};

// USA: CancelMapDisplayLoads_02022bb0
extern "C" ARM void CancelMapDisplayLoads_02022bb0(void *subScreenDisplay) {
    Struct_02022bb0 *subScreenDisplayView = (Struct_02022bb0 *) subScreenDisplay;
    subScreenDisplayView->isLoading_9c3_                  = 0;
    subScreenDisplayView->unknown_9c2_         = 0;
    subScreenDisplayView->isMinimapLoadPending_9c5_                 = 0;
    subScreenDisplayView->unknown_9b8_                 = 0;
    subScreenDisplayView->previousMode_a34_            = 0xff;
    subScreenDisplayView->unknown_9c4_                 = 0;

    BackgroundLoader::GetInstance()->RemoveTask(subScreenDisplayView->minimapSpriteLoadTaskId_9cc_);
    subScreenDisplayView->minimapSpriteLoadTaskId_9cc_ = -1;
#if !defined(jpn)
    BackgroundLoader::GetInstance()->RemoveTask(subScreenDisplayView->mapNameLoadTaskId_9f8_);
    subScreenDisplayView->mapNameLoadTaskId_9f8_ = -1;
#endif
    BackgroundLoader::GetInstance()->RemoveTask(subScreenDisplayView->minimapScriptLoadTaskId_9d0_);
    subScreenDisplayView->minimapScriptLoadTaskId_9d0_ = -1;
    BackgroundLoader::GetInstance()->RemoveTask(subScreenDisplayView->backgroundImageLoadTaskId_9d4_);
    subScreenDisplayView->backgroundImageLoadTaskId_9d4_ = -1;

    for (int i = 0; i < 8; i++) {
        RemoveLoadTask_02022b90(subScreenDisplay, &subScreenDisplayView->imageLoadTaskIds_9d8_[i]);
    }

    BackgroundLoader::GetInstance()->RemoveTask(subScreenDisplayView->treasureMapBGLoadTaskId_9fc_);
    subScreenDisplayView->treasureMapBGLoadTaskId_9fc_ = -1;
    BackgroundLoader::GetInstance()->RemoveTask(subScreenDisplayView->treasureMapImageLoadTaskId_a00_);
    subScreenDisplayView->treasureMapImageLoadTaskId_a00_ = -1;
    BackgroundLoader::GetInstance()->RemoveTask(subScreenDisplayView->treasureMapMinimapSpriteLoadTaskId_a04_);
    subScreenDisplayView->treasureMapMinimapSpriteLoadTaskId_a04_ = -1;
    BackgroundLoader::GetInstance()->RemoveTask(subScreenDisplayView->treasureMapSpriteLoadTaskId_a08_);
    subScreenDisplayView->treasureMapSpriteLoadTaskId_a08_ = -1;
    BackgroundLoader::GetInstance()->RemoveTask(subScreenDisplayView->grottoMapSpriteLoadTaskId_a10_);
    subScreenDisplayView->grottoMapSpriteLoadTaskId_a10_ = -1;
    BackgroundLoader::GetInstance()->RemoveTask(subScreenDisplayView->floorLabelLoadTaskId_a14_);
    subScreenDisplayView->floorLabelLoadTaskId_a14_ = -1;
    BackgroundLoader::GetInstance()->RemoveTask(subScreenDisplayView->floorMapCharacterLoadTaskId_a18_);
    subScreenDisplayView->floorMapCharacterLoadTaskId_a18_ = -1;
    BackgroundLoader::GetInstance()->RemoveTask(subScreenDisplayView->floorMapPaletteLoadTaskId_a1c_);
    subScreenDisplayView->floorMapPaletteLoadTaskId_a1c_ = -1;
    BackgroundLoader::GetInstance()->RemoveTask(subScreenDisplayView->worldMapImageLoadTaskId_a20_);
    subScreenDisplayView->worldMapImageLoadTaskId_a20_ = -1;
    BackgroundLoader::GetInstance()->RemoveTask(subScreenDisplayView->worldMapSpriteLoadTaskId_a24_);
    subScreenDisplayView->worldMapSpriteLoadTaskId_a24_ = -1;
    BackgroundLoader::GetInstance()->RemoveTask(subScreenDisplayView->worldMapScriptLoadTaskId_a28_);
    subScreenDisplayView->worldMapScriptLoadTaskId_a28_ = -1;
    BackgroundLoader::GetInstance()->RemoveTask(subScreenDisplayView->treasureArchiveLoadTaskId_a2c_);
    subScreenDisplayView->treasureArchiveLoadTaskId_a2c_ = -1;
    BackgroundLoader::GetInstance()->RemoveTask(subScreenDisplayView->shipMapPositionsLoadTaskId_a30_);
    subScreenDisplayView->shipMapPositionsLoadTaskId_a30_ = -1;

    if (subScreenDisplayView->mode_9c1_ == 2) {
        BackgroundLoader::GetInstance()->RemoveTask(subScreenDisplayView->minimapLoadTaskId_a0c_);
        subScreenDisplayView->minimapLoadTaskId_a0c_ = -1;
    }
}
