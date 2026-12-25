#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "NitroSDK/Memory/AllocatorUnion.h"
#include "NitroSDK/VRAMAllocation.h"

#if defined(jpn)
#define func_02012da4 func_02012b6c
#endif

extern "C" void* GetEffectManager_02057924(void* arg0);
extern "C" void RemoveEffectResource_02057f00(void* effectManager, int effectId);
extern "C" void func_02012da4(AllocatorUnion* arg0, void* arg1);
extern "C" void LoadFileTables_020a0c0c(void);

extern int gMainHeap_02114e20;

struct Struct_ov017_021a6b30 {
    char unknown_0_[0x10];
    SafeAllocator allocator_10_;
};

// USA: ReleaseArrivalEffectResources_ov017_021a6b30
extern "C" ARM void ReleaseArrivalEffectResources_ov017_021a6b30(struct Struct_ov017_021a6b30* task) {
    RemoveEffectResource_02057f00(GetEffectManager_02057924(task), 0xc);

    void* block = task->allocator_10_.GetSignedAllocator();
    if (block != NULL) {
        task->allocator_10_.Destroy();
        func_02012da4((AllocatorUnion*)&gMainHeap_02114e20, block);
    }

    RestoreTextureImageAllocationState((const unsigned int*)((int*)((char*)task + 0x24)));
    RestoreTexturePaletteAllocationState((const unsigned int*)((int*)((char*)task + 0x4c)));
    LoadFileTables_020a0c0c();
}
