#include <globaldefs.h>
#include "Filesystem/GPC.h"
#include "std_library_functions.h"
#include "Graphics/TextureArena.h"

struct Struct_020daa58 { int pAllocator_0_; int pTextureArena_4_; };

extern "C" int GetEffectManager_02057924(void);
extern "C" int AddEffectResource_02057e6c(int, int, int, int, int, int);
extern const char gShipEffectFileNameFormat_020f28cb;

// USA: AddShipOrLinerEffectResources_020daa58
extern "C" ARM int AddShipOrLinerEffectResources_020daa58(Struct_020daa58* vehicleEffects, GPCFile* fileData, int attachedEffectFileNumber, int detachedEffectFileNumber) {
    int effectManager = GetEffectManager_02057924();
    int innerFileAddress;
    int allocator = vehicleEffects->pAllocator_0_;
    int textureArena = vehicleEffects->pTextureArena_4_;
    if (!effectManager || !allocator || !textureArena) return 0;

    unsigned int innerFileSize = 0;
    void* innerFileData = NULL;
    char innerFileName[32];
    sprintf(innerFileName, &gShipEffectFileNameFormat_020f28cb, attachedEffectFileNumber);
    if (GetGPCInnerFileByName((void**)(&innerFileData), (unsigned int*)(&innerFileSize), (GPCFile*)(fileData), (const char*)(innerFileName))) {
        innerFileAddress = (int)innerFileData;
        ((TextureArena*)((char*)textureArena))->Restore();
        AddEffectResource_02057e6c(effectManager, 0x14, allocator, innerFileAddress, innerFileSize, textureArena);
        ((TextureArena*)((char*)textureArena))->Save();
    }
    sprintf(innerFileName, &gShipEffectFileNameFormat_020f28cb, detachedEffectFileNumber);
    if (GetGPCInnerFileByName((void**)(&innerFileData), (unsigned int*)(&innerFileSize), (GPCFile*)(fileData), (const char*)(innerFileName))) {
        innerFileAddress = (int)innerFileData;
        ((TextureArena*)((char*)textureArena))->Restore();
        AddEffectResource_02057e6c(effectManager, 0x15, allocator, innerFileAddress, innerFileSize, textureArena);
        ((TextureArena*)((char*)textureArena))->Save();
    }
    return 1;
}
