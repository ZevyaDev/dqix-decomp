#include <globaldefs.h>
#include "std_library_functions.h"
#include "Filesystem/BackgroundLoader.h"

struct Struct_ov025_021eb204 {
    int loadTaskId_0_;
    unsigned short effectId_4_;
    unsigned short effectFileNumber_6_;
    unsigned char effectNameKind_8_;
    unsigned char loadState_9_;
};

struct Struct_ov025_021e9778_2 {
    char unknown_0_[0x10];
    SafeAllocator* pAllocators_10_[4];
    int pTextureArenas_20_[4];
    unsigned char resourceLevel_30_;
};

struct Struct_ov025_021eeff0 {
    unsigned char digitCounts_0_[4];
};

struct Struct_ov025_021eeff4 {
    const char* pPrefixes_0_[4];
};

extern "C" void ClearBattleEffectLoad_ov025_021eb3c0(struct Struct_ov025_021eb204* effectLoad);
extern "C" void* GetEffectManager_02057924(void);
extern "C" int AddEffectResource_02057e6c(void* effectManager, int effectId, SafeAllocator* allocator, void* fileData, unsigned int fileSize, int textureArena);

extern struct Struct_ov025_021eeff4 gEffectNamePrefixes_ov025_021eeff4;
extern struct Struct_ov025_021eeff0 gEffectNumberDigitCounts_ov025_021eeff0;
extern char gEffectNameFormatFormat_ov025_021ef8e0[];
extern char gEffectCHRPathFormat_ov025_021ef8e9[];

// USA: UpdateBACTEffectLoads_ov025_021eb204
extern "C" ARM int UpdateBACTEffectLoads_ov025_021eb204(struct Struct_ov025_021e9778_2* state) {
    int hasPendingLoad;
    struct Struct_ov025_021eb204* effectLoad = (struct Struct_ov025_021eb204*)((char*)state + 0x194 + 0x400);
    hasPendingLoad = 0;
    BackgroundLoader* backgroundLoader = BackgroundLoader::GetInstance();
    void* effectManager = GetEffectManager_02057924();
    SafeAllocator* allocator = state->pAllocators_10_[state->resourceLevel_30_];
    int textureArena = state->pTextureArenas_20_[state->resourceLevel_30_];
    for (unsigned char i = 0; i < 4; i++, effectLoad++) {
        if (effectLoad->loadState_9_ == 0) {
            continue;
        }
        hasPendingLoad = 1;
        switch (effectLoad->loadState_9_) {
        case 1: {
            struct Struct_ov025_021eeff4 prefixes = gEffectNamePrefixes_ov025_021eeff4;
            struct Struct_ov025_021eeff0 digitCounts = gEffectNumberDigitCounts_ov025_021eeff0;
            char path[0x40];
            char effectName[0x40];
            sprintf(path, gEffectNameFormatFormat_ov025_021ef8e0, prefixes.pPrefixes_0_[effectLoad->effectNameKind_8_], digitCounts.digitCounts_0_[effectLoad->effectNameKind_8_]);
            sprintf(effectName, path, effectLoad->effectFileNumber_6_);
            sprintf(path, gEffectCHRPathFormat_ov025_021ef8e9, effectName);
            effectLoad->loadTaskId_0_ = backgroundLoader->QueueLoadFile(path, allocator);
            if (effectLoad->loadTaskId_0_ != -1) {
                effectLoad->loadState_9_ = 2;
            } else {
                ClearBattleEffectLoad_ov025_021eb3c0(effectLoad);
            }
            break;
        }
        case 2:
            if (backgroundLoader->GetTaskStatus(effectLoad->loadTaskId_0_) != 0) {
                effectLoad->loadState_9_ = 3;
            }
            break;
        case 3: {
            void* fileData = NULL;
            unsigned int fileSize = 0;
            backgroundLoader->GetLoadedFileByID(effectLoad->loadTaskId_0_, &fileData, &fileSize);
            if (fileData != NULL) {
                AddEffectResource_02057e6c(effectManager, effectLoad->effectId_4_, allocator, fileData, fileSize, textureArena);
            }
            backgroundLoader->RemoveTask(effectLoad->loadTaskId_0_);
            ClearBattleEffectLoad_ov025_021eb3c0(effectLoad);
            break;
        }
        default:
            ClearBattleEffectLoad_ov025_021eb3c0(effectLoad);
            break;
        }
    }
    return hasPendingLoad;
}
