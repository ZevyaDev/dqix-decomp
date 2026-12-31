#include "Filesystem/BackgroundLoader.h"
#include <globaldefs.h>

#if defined(jpn)
#define func_02022bb0 func_02022644
#endif

extern "C" void RemoveLoadTask_02022b90(void *subScreenDisplay, int *taskId);

struct Struct_02022bb0 {
#if defined(jpn)
    char unknown_0_[0x90c];
#else
    char unknown1_0_[0x9b8];
#endif
    unsigned char isTreasureMarkerLoadPending_9b8_;
    char unknown_9b9_[8];
    unsigned char mode_9c1_;
    unsigned char step_9c2_;
    unsigned char isLoading_9c3_;
    unsigned char isSubScreenFadeInPending_9c4_;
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

// USA: func_02022bb0
extern "C" ARM void func_02022bb0(void *arg0) {
    Struct_02022bb0 *var0 = (Struct_02022bb0 *) arg0;
    var0->isLoading_9c3_                  = 0;
    var0->step_9c2_         = 0;
    var0->isMinimapLoadPending_9c5_                 = 0;
    var0->isTreasureMarkerLoadPending_9b8_                 = 0;
    var0->previousMode_a34_            = 0xff;
    var0->isSubScreenFadeInPending_9c4_                 = 0;

    BackgroundLoader::GetInstance()->RemoveTask(var0->minimapSpriteLoadTaskId_9cc_);
    var0->minimapSpriteLoadTaskId_9cc_ = -1;
#if !defined(jpn)
    BackgroundLoader::GetInstance()->RemoveTask(var0->mapNameLoadTaskId_9f8_);
    var0->mapNameLoadTaskId_9f8_ = -1;
#endif
    BackgroundLoader::GetInstance()->RemoveTask(var0->minimapScriptLoadTaskId_9d0_);
    var0->minimapScriptLoadTaskId_9d0_ = -1;
    BackgroundLoader::GetInstance()->RemoveTask(var0->backgroundImageLoadTaskId_9d4_);
    var0->backgroundImageLoadTaskId_9d4_ = -1;

    for (int var1 = 0; var1 < 8; var1++) {
        RemoveLoadTask_02022b90(arg0, &var0->imageLoadTaskIds_9d8_[var1]);
    }

    BackgroundLoader::GetInstance()->RemoveTask(var0->treasureMapBGLoadTaskId_9fc_);
    var0->treasureMapBGLoadTaskId_9fc_ = -1;
    BackgroundLoader::GetInstance()->RemoveTask(var0->treasureMapImageLoadTaskId_a00_);
    var0->treasureMapImageLoadTaskId_a00_ = -1;
    BackgroundLoader::GetInstance()->RemoveTask(var0->treasureMapMinimapSpriteLoadTaskId_a04_);
    var0->treasureMapMinimapSpriteLoadTaskId_a04_ = -1;
    BackgroundLoader::GetInstance()->RemoveTask(var0->treasureMapSpriteLoadTaskId_a08_);
    var0->treasureMapSpriteLoadTaskId_a08_ = -1;
    BackgroundLoader::GetInstance()->RemoveTask(var0->grottoMapSpriteLoadTaskId_a10_);
    var0->grottoMapSpriteLoadTaskId_a10_ = -1;
    BackgroundLoader::GetInstance()->RemoveTask(var0->floorLabelLoadTaskId_a14_);
    var0->floorLabelLoadTaskId_a14_ = -1;
    BackgroundLoader::GetInstance()->RemoveTask(var0->floorMapCharacterLoadTaskId_a18_);
    var0->floorMapCharacterLoadTaskId_a18_ = -1;
    BackgroundLoader::GetInstance()->RemoveTask(var0->floorMapPaletteLoadTaskId_a1c_);
    var0->floorMapPaletteLoadTaskId_a1c_ = -1;
    BackgroundLoader::GetInstance()->RemoveTask(var0->worldMapImageLoadTaskId_a20_);
    var0->worldMapImageLoadTaskId_a20_ = -1;
    BackgroundLoader::GetInstance()->RemoveTask(var0->worldMapSpriteLoadTaskId_a24_);
    var0->worldMapSpriteLoadTaskId_a24_ = -1;
    BackgroundLoader::GetInstance()->RemoveTask(var0->worldMapScriptLoadTaskId_a28_);
    var0->worldMapScriptLoadTaskId_a28_ = -1;
    BackgroundLoader::GetInstance()->RemoveTask(var0->treasureArchiveLoadTaskId_a2c_);
    var0->treasureArchiveLoadTaskId_a2c_ = -1;
    BackgroundLoader::GetInstance()->RemoveTask(var0->shipMapPositionsLoadTaskId_a30_);
    var0->shipMapPositionsLoadTaskId_a30_ = -1;

    if (var0->mode_9c1_ == 2) {
        BackgroundLoader::GetInstance()->RemoveTask(var0->minimapLoadTaskId_a0c_);
        var0->minimapLoadTaskId_a0c_ = -1;
    }
}
