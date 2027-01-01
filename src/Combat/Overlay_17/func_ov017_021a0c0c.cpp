#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "NitroSDK/Memory/AllocatorUnion.h"
#include "Graphics/TextureArena.h"
#include "NitroSDK/VRAMAllocation.h"

extern "C" void* AllocateRoundedSize_02012d88(AllocatorUnion* allocator, unsigned int size);

extern AllocatorUnion gMainHeap_02114e20;

struct Struct_ov017_021d6830 { int unknown_0_; int unknown_4_; };
extern struct Struct_ov017_021d6830 gLayoutAllocatorSizes_ov017_021d6830[];
extern struct Struct_ov017_021d6830 data_ov017_021d6834[];

struct Struct_ov017_021d66f8 { int unknown_0_; int unknown_4_; int unknown_8_; };
extern struct Struct_ov017_021d66f8 gLayoutTextureArenaSizes_ov017_021d66f8[];
extern struct Struct_ov017_021d66f8 data_ov017_021d66fc[];
extern struct Struct_ov017_021d66f8 data_ov017_021d6700[];

struct Struct_ov017_021d6740 { int unknown_0_; int unknown_4_; int unknown_8_; };
extern struct Struct_ov017_021d6740 gLayoutTextureArenaSizes_ov017_021d6740[];
extern struct Struct_ov017_021d6740 data_ov017_021d6744[];
extern struct Struct_ov017_021d6740 data_ov017_021d6748[];

#if defined(jpn)
enum { Enum_ov017_021a0c0c_10872 = 0x2868, Enum_ov017_021a0c0c_10960 = 0x28c0, Enum_ov017_021a0c0c_10920 = 0x2898, Enum_ov017_021a0c0c_3740 = 0xe4c, Enum_ov017_021a0c0c_3852 = 0xebc, Enum_ov017_021a0c0c_716 = 0x27c };
#else
enum { Enum_ov017_021a0c0c_10872 = 0x2a78, Enum_ov017_021a0c0c_10960 = 0x2ad0, Enum_ov017_021a0c0c_10920 = 0x2aa8, Enum_ov017_021a0c0c_3740 = 0xe9c, Enum_ov017_021a0c0c_3852 = 0xf0c, Enum_ov017_021a0c0c_716 = 0x2cc };
#endif

// USA: CreateLayoutAllocators_ov017_021a0c0c
extern "C" ARM void CreateLayoutAllocators_ov017_021a0c0c(char* gameResources) {
    int i;

    int heapSize;
    for (i = 0; (heapSize = data_ov017_021d6834[i].unknown_0_) != 0; i++) {
        void* heapBlock = AllocateRoundedSize_02012d88(&gMainHeap_02114e20, heapSize);
        SafeAllocator* allocator = (SafeAllocator*)(gameResources + 0x38 + gLayoutAllocatorSizes_ov017_021d6830[i].unknown_0_ * 0x14);
        allocator->CreateTypeA(heapBlock, heapSize);
    }

    RestoreTextureImageAllocationState((const unsigned int*)((int*)(gameResources + Enum_ov017_021a0c0c_10872)));
    RestoreTexturePaletteAllocationState((const unsigned int*)((int*)(gameResources + Enum_ov017_021a0c0c_10960)));

    for (i = 0; data_ov017_021d66fc[i].unknown_0_ != 0; i++) {
        ((TextureArena*)(gameResources + Enum_ov017_021a0c0c_716 + gLayoutTextureArenaSizes_ov017_021d66f8[i].unknown_0_ * 0x70))->Initialize(data_ov017_021d66fc[i].unknown_0_, data_ov017_021d6700[i].unknown_0_);
    }

    RestoreTextureImageAllocationState((const unsigned int*)((int*)(gameResources + Enum_ov017_021a0c0c_10920)));

    for (i = 0; data_ov017_021d6744[i].unknown_0_ != 0; i++) {
        ((TextureArena*)(gameResources + Enum_ov017_021a0c0c_716 + gLayoutTextureArenaSizes_ov017_021d6740[i].unknown_0_ * 0x70))->Initialize(data_ov017_021d6744[i].unknown_0_, data_ov017_021d6748[i].unknown_0_);
    }

    ((TextureArena*)(gameResources + Enum_ov017_021a0c0c_3740))->Initialize(0x8000, 0x400);
    ((TextureArena*)(gameResources + Enum_ov017_021a0c0c_3852))->Initialize(0x4000, 0x400);
}
