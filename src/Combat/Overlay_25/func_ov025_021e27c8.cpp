#include <globaldefs.h>
#include "std_library_functions.h"
#include "Filesystem/BackgroundLoader.h"
#include "Filesystem/FileIO.h"
#include "World/ZoneObjectResourceLoading.h"
#include "GameState/GameState.h"
#include "Graphics/TextureArena.h"

struct Struct_02000c9c_8;
struct EffectManager_02057de0_2;
struct Struct_ov025_021e267c_2;
struct Struct_ov025_021e27c8;

struct Struct_ov025_021e267c_3 {
    unsigned char unknown_0_;
    unsigned char resourceLevel_1_;
    unsigned short unknown_2_;
    unsigned short unknown_4_;
    struct Struct_ov025_021e267c_3* pNext_8_;
};

struct Struct_ov025_021ef988_3 {
#if defined(jpn)
    char unknown_0_[4];
    char* pBACTState_c_;
    char unknown_8_[12];
    int loadedEffectCount_8_;
#else
    char unknown1_0_[8];
    int loadedEffectCount_8_;
    char* pBACTState_c_;
#endif

};

extern "C" SafeAllocator* GetCurrentAllocator_ov025_021e8a54(char* bactResources);
extern "C" char* GetCurrentTextureArena_ov025_021e8a64(char* bactResources);
extern "C" EffectManager_02057de0_2* GetEffectManager_02057924(void);
extern "C" unsigned char func_0200fb08(Struct_02000c9c_8* gameState);
extern "C" int ResolveCharaPackPath_ov025_021e24d0(char* path, char* outArchivePath, char* outEntryName);
extern "C" void AddBACTResourceRecord_ov025_021e8bac(Struct_ov025_021e267c_2* bactResources, Struct_ov025_021e267c_3* record);
extern "C" int LoadEffectResource_02057de0(EffectManager_02057de0_2* effectManager, int effectId, SafeAllocator* allocator, int fileData, int fileSize);
extern "C" void RemoveBACTLoadTask_ov025_021eb084(Struct_ov025_021e27c8* arg0, int taskId);
extern "C" void __clear(void* arg0, int arg1);

extern Struct_ov025_021ef988_3 data_ov025_021ef988;

// USA: LoadBACTEffectResource_ov025_021e27c8
extern "C" ARM void LoadBACTEffectResource_ov025_021e27c8(char* path, int effectId) {
    char archivePath[0x50];
    char entryName[0x50];
#if defined(jpn)

#else
    char localizedPath[0x50];
#endif

    void* fileData;
    unsigned int fileSize;
    BackgroundLoader* backgroundLoader = BackgroundLoader::GetInstance();
    GetCurrentAllocator_ov025_021e8a54(data_ov025_021ef988.pBACTState_c_);
    GetCurrentTextureArena_ov025_021e8a64(data_ov025_021ef988.pBACTState_c_);
    GetEffectManager_02057924();
#if defined(jpn)

#else
    int language = func_0200fb08((Struct_02000c9c_8*)GameState::GetInstance());
#endif

    fileData = 0;
#if defined(jpn)

#else
    __clear(localizedPath, 0x50);
    StringReplaceLanguageTag(path, localizedPath, language);
#endif

    int taskId;
    if (ResolveCharaPackPath_ov025_021e24d0(path, archivePath, entryName)) {
        taskId = backgroundLoader->GetLoadedFileInArchive(archivePath, entryName, &fileData, &fileSize);
    } else {
#if defined(jpn)
        taskId = backgroundLoader->GetLoadedFileByName(path, &fileData, &fileSize);
#else
        taskId = backgroundLoader->GetLoadedFileByName(localizedPath, &fileData, &fileSize);
#endif

    }
    void* sourceData = fileData;
    if (sourceData != 0) {
        unsigned int sourceSize = fileSize;
        BackgroundLoader::GetInstance();
        char* textureArena;
        SafeAllocator* allocator;
        void* effectData;
        EffectManager_02057de0_2* effectManager;
        allocator = GetCurrentAllocator_ov025_021e8a54(data_ov025_021ef988.pBACTState_c_);
        textureArena = GetCurrentTextureArena_ov025_021e8a64(data_ov025_021ef988.pBACTState_c_);
        effectManager = GetEffectManager_02057924();
        effectData = allocator->Allocate(sourceSize);
        if (effectData != 0) {
            memcpy(effectData, sourceData, sourceSize);
            if (effectId < 0) effectId = data_ov025_021ef988.loadedEffectCount_8_ + 0x64;
            Struct_ov025_021e267c_3* record = (Struct_ov025_021e267c_3*)allocator->Allocate(0xc);
            if (record != 0) {
                record->unknown_0_ = 1;
                record->unknown_4_ = effectId;
                AddBACTResourceRecord_ov025_021e8bac((Struct_ov025_021e267c_2*)data_ov025_021ef988.pBACTState_c_, record);
                ((TextureArena*)(textureArena))->Restore();
                LoadEffectResource_02057de0(effectManager, effectId, allocator, (int)effectData, sourceSize);
                ((TextureArena*)(textureArena))->Save();
                data_ov025_021ef988.loadedEffectCount_8_++;
            }
        }
    }
    if (taskId >= 0) {
        backgroundLoader->RemoveTask(taskId);
        RemoveBACTLoadTask_ov025_021eb084((Struct_ov025_021e27c8*)data_ov025_021ef988.pBACTState_c_, taskId);
    }
}
