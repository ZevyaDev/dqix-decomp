#include <globaldefs.h>
#include "Resource/FontBankLoader.h"
#include "Memory/SafeAllocator.h"
#include "NitroSDK/Memory/AllocatorUnion.h"
#include "Resource/Brightness.h"

#if defined(jpn)
#define func_02012da4 func_02012b6c
#endif

extern "C" void func_02012da4(AllocatorUnion*, void*);
extern AllocatorUnion gMainHeap_02114e20;

struct Struct_ov017_021a92a0 {
    unsigned char unknown_0_[0x24];
    int savedMainScreenLayers_24_;
#if defined(jpn)
    unsigned char unknown_28_[0x1f4 - 0x28];
#else
    unsigned char unknown1_28_[0x264 - 0x28];
#endif
    SafeAllocator allocator_264_;
};

// USA: ReleaseStarflightStopMenuTask_ov017_021a92a0
extern "C" ARM void ReleaseStarflightStopMenuTask_ov017_021a92a0(struct Struct_ov017_021a92a0* task) {
    FontLoader_0208cb08* fontLoader = GetFontLoader_02094a00();
    ClearLoadedFontSet_02094b38(fontLoader, 0x205);
    CancelFontLoad_02094ab0(fontLoader);

    void* block = task->allocator_264_.GetSignedAllocator();
    if (block != NULL) {
        task->allocator_264_.Destroy();
        func_02012da4(&gMainHeap_02114e20, block);
    }

    ClearFlags04(GetGameResources(), 0x40);
    *(volatile unsigned int*)0x4000000 = (*(volatile unsigned int*)0x4000000 & ~0x1f00) | (task->savedMainScreenLayers_24_ << 8);
}
