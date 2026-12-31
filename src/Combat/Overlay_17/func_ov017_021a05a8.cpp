#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "NitroSDK/Memory/AllocatorUnion.h"

#if defined(jpn)
#define func_02012da4 func_02012b6c
#endif

extern "C" void* AllocateRoundedSize_02012d88(AllocatorUnion* allocator, unsigned int size);
extern "C" void func_02012da4(AllocatorUnion* allocator, void* block);

extern AllocatorUnion gMainHeap_02114e20;

struct Struct_ov017_021d6874 { int allocatorIndex_0_; int unknown_4_; };
struct Struct_ov017_021d6878 { int heapSize_0_; int unknown_4_; };
extern Struct_ov017_021d6874 gResourceAllocatorSizeTable_ov017_021d6874[];
extern Struct_ov017_021d6878 gResourceAllocatorSizeTable_ov017_021d6878[];

struct Struct_02000c9c_58 {
    char unknown_0_[0x9c];
    SafeAllocator unknown_9c_;
};

// USA: CreateResourceAllocators_ov017_021a05a8
extern "C" ARM void CreateResourceAllocators_ov017_021a05a8(char* gameResources) {
    SafeAllocator* oldAllocator = (SafeAllocator*)(gameResources + 0x9c);
    void* oldHeapBlock = oldAllocator->GetSignedAllocator();
    if (oldHeapBlock) {
        oldAllocator->Destroy();
        func_02012da4(&gMainHeap_02114e20, oldHeapBlock);
    }

    gameResources = gameResources + 0x38;
    int i = 0;
    for (; gResourceAllocatorSizeTable_ov017_021d6878[i].heapSize_0_ != 0; i++) {
        int heapSize = gResourceAllocatorSizeTable_ov017_021d6878[i].heapSize_0_;
        void* heapBlock = AllocateRoundedSize_02012d88(&gMainHeap_02114e20, heapSize);
        int allocatorIndex = gResourceAllocatorSizeTable_ov017_021d6874[i].allocatorIndex_0_;
        SafeAllocator* allocator = (SafeAllocator*)(gameResources + allocatorIndex * 0x14);
        allocator->CreateTypeA(heapBlock, heapSize);
    }
}
