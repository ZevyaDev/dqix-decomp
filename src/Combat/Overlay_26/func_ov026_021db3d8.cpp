#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "Memory/SafeAllocator.h"
#include "NitroSDK/Matrix.h"
#include "Graphics/TextureArena.h"

struct TextureVRAMArea_0203d028 {
    unsigned int unknown_0_[10];
    unsigned int savedImageState_28_[10];
    unsigned int imageAllocation_50_;
    unsigned int imageSize_54_;
    unsigned int basePaletteState_58_[2];
    unsigned int savedPaletteState_60_[2];
};

struct Struct_ov000_02161e30 {
    char unknown_0_[0x8e49];
    unsigned char surpriseSide_8e49_;
};

struct Struct_ov023_021f4c04 {
#if defined(jpn)
    char unknown_0_[0x870];
#else
    char unknown1_0_[0x9a0];
#endif

    int messageState_9a0_;
};

struct EffectParams_02078398_2 {
    unsigned char unknown_0_;
    unsigned char unknown_1_[0xf];
    unsigned char animationFlags_10_;
    unsigned char isFixedView_11_0_ : 1;
    unsigned char isViewRelative_11_1_ : 1;
    unsigned char isClipped_11_2_ : 1;
    unsigned char isLoopDisabled_11_3_ : 1;
    unsigned char isLifetimeOverridden_11_4_ : 1;
    unsigned char isKeptAlive_11_5_ : 1;
    unsigned char isWrappedWithShip_11_6_ : 1;
    unsigned char isWrappedWithStarflight_11_7_ : 1;
    short startDelay_12_;
    short parentObjectIndex_14_;
    short parentBoneIndex_16_;
    short lifetime_18_;
    short soundEffectIndex_1a_;
    short soundEffectTime_1c_;
    short unknown_1e_;
    int unknown_20_;
    int velocityY_24_;
    int velocityZ_28_;
    Vector3fix unknown_2c_;
    Vector3fix unknown_38_;
    Vector3fix unknown_44_;
};

struct BattleScene_ov000_02160da0 {
#if defined(jpn)
    char unknown_0_[0x218];
#else
    char unknown1_0_[0x29c];
#endif

    Struct_ov000_02161e30* pBattle_29c_;
#if defined(jpn)
    char unknown_21c_[0x76fc];
#else
    char unknown_2a0_[0x7488];
#endif

    signed char unknown_7728_;
    char unknown_7729_[0x1];
    short surpriseEffectLoadTaskId_772a_;
    short surpriseEffectObjectIndex_772c_;
    signed char surpriseMessageStep_772e_;
    char unknown_772f_[0x1d];
    SafeAllocator unknown_774c_;
    TextureVRAMArea_0203d028 unknown_7760_;
};

extern "C" Struct_ov023_021f4c04* GetMessageWindow_020421a0();
extern "C" void InitEffectParams_02078484(EffectParams_02078398_2* params);
extern "C" int PlayEffect_02057fb4(void* effectManager, int effectId, void* params);

extern "C" {
void* GetEffectManager_02057924();
int AddEffectResource_02057e6c(void* effectManager, int effectId, SafeAllocator* allocator, void* fileData, unsigned int fileSize, TextureVRAMArea_0203d028* textureArena);
}

extern char gEnemySurpriseEffectPath_ov026_021dedf0[];

// USA: UpdateEnemySurpriseEffect_ov026_021db3d8
extern "C" ARM void UpdateEnemySurpriseEffect_ov026_021db3d8(BattleScene_ov000_02160da0* battleScene) {
    if (battleScene->pBattle_29c_->surpriseSide_8e49_ == 2) {
        BackgroundLoader* backgroundLoader = BackgroundLoader::GetInstance();
        void* effectManager = GetEffectManager_02057924();

        if (battleScene->surpriseMessageStep_772e_ == 0) {
            if (GetMessageWindow_020421a0()->messageState_9a0_ == 4) {
                battleScene->surpriseMessageStep_772e_ = 1;
            }
        } else if (battleScene->surpriseMessageStep_772e_ == 1) {
            if (GetMessageWindow_020421a0()->messageState_9a0_ == 5) {
                battleScene->surpriseMessageStep_772e_ = 2;
            }
        }

        if (battleScene->unknown_7728_ == 0) {
            battleScene->unknown_774c_.Reset();
            ((TextureArena*)(&battleScene->unknown_7760_))->Reset();
            battleScene->surpriseEffectLoadTaskId_772a_ = backgroundLoader->QueueLoadFile(gEnemySurpriseEffectPath_ov026_021dedf0, &battleScene->unknown_774c_);
            battleScene->unknown_7728_ = 1;
        } else if (battleScene->unknown_7728_ == 1) {
            if (backgroundLoader->GetTaskStatus(battleScene->surpriseEffectLoadTaskId_772a_)) {
                void* fileData;
                unsigned int fileSize;
                backgroundLoader->GetLoadedFileByID(battleScene->surpriseEffectLoadTaskId_772a_, &fileData, &fileSize);
                AddEffectResource_02057e6c(effectManager, 0x13, &battleScene->unknown_774c_, fileData, fileSize, &battleScene->unknown_7760_);
                backgroundLoader->RemoveTask(battleScene->surpriseEffectLoadTaskId_772a_);
                battleScene->unknown_7728_ = 2;
            }
        } else if (battleScene->unknown_7728_ == 2 && battleScene->surpriseMessageStep_772e_ == 2) {
            EffectParams_02078398_2 params;
            InitEffectParams_02078484(&params);
            params.isViewRelative_11_1_ = 1;
            params.animationFlags_10_ = 0;
            params.unknown_2c_.z = -0x3000;
            params.unknown_44_.x = 0x10a;
            params.unknown_44_.y = 0x10a;
            params.unknown_44_.z = 0x10a;
            battleScene->surpriseEffectObjectIndex_772c_ = PlayEffect_02057fb4(effectManager, 0x13, &params);
            battleScene->surpriseMessageStep_772e_ = -1;
            battleScene->unknown_7728_ = -1;
        }
    }
}
