#include <globaldefs.h>
#include "Memory/AllocatorLifecycle.h"

struct AllocatorUnion;
extern "C" void FreeBlock_02012dbc(struct AllocatorUnion* allocator, void* block, int arg2);

#if defined(jpn)
enum { Enum_ov030_021d92f0_14016 = 0x33f8 };
#else
enum { Enum_ov030_021d92f0_14016 = 0x36c0 };
#endif

// USA: FreeGameResources_ov030_021d92f0
extern "C" ARM void FreeGameResources_ov030_021d92f0(void* gameResources, struct AllocatorUnion* allocator, void** gameResourcesBlock) {
    if (gameResources != NULL) {
        FreeBlock_02012dbc(allocator, gameResources, 1);
    }
    if (*gameResourcesBlock != NULL) {
        FreeBlock_02012dbc(allocator, *gameResourcesBlock, Enum_ov030_021d92f0_14016);
        *gameResourcesBlock = NULL;
    }
    func_02012de4(allocator);
}
