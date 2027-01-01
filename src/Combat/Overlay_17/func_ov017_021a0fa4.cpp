#include <globaldefs.h>
#include "NitroSDK/Memory/AllocatorUnion.h"
#include "Memory/SafeAllocator.h"
#include "Graphics/TextureArena.h"
#include "NitroSDK/VRAMAllocation.h"

extern "C" void* AllocateRoundedSize_02012d88(AllocatorUnion* allocator, unsigned int size);

extern AllocatorUnion gMainHeap_02114e20;

struct Struct_ov017_021d67a0 { int allocatorIndex_0_; int unknown_4_; };
struct Struct_ov017_021d67a4 { int heapSize_0_; int unknown_4_; };
extern Struct_ov017_021d67a0 gLayoutAllocatorSizes_ov017_021d67a0[];
extern Struct_ov017_021d67a4 data_ov017_021d67a4[];

struct Struct_ov017_021d66e0 { int unknown_0_; int unknown_4_; int unknown_8_; };
extern Struct_ov017_021d66e0 gLayoutTextureArenaSizes_ov017_021d66e0[];
extern Struct_ov017_021d66e0 data_ov017_021d66e8[];
extern Struct_ov017_021d66e0 data_ov017_021d66e4[];
extern Struct_ov017_021d66e0 gLayoutTextureArenaSizes_ov017_021d67d0[];
extern Struct_ov017_021d66e0 data_ov017_021d67d8[];
extern Struct_ov017_021d66e0 data_ov017_021d67d4[];

#if defined(jpn)
enum { Enum_ov017_021a0fa4_10872 = 0x2868, Enum_ov017_021a0fa4_10960 = 0x28c0, Enum_ov017_021a0fa4_10920 = 0x2898, Enum_ov017_021a0fa4_3740 = 0xe4c, Enum_ov017_021a0fa4_3852 = 0xebc, Enum_ov017_021a0fa4_716 = 0x27c };
#else
enum { Enum_ov017_021a0fa4_10872 = 0x2a78, Enum_ov017_021a0fa4_10960 = 0x2ad0, Enum_ov017_021a0fa4_10920 = 0x2aa8, Enum_ov017_021a0fa4_3740 = 0xe9c, Enum_ov017_021a0fa4_3852 = 0xf0c, Enum_ov017_021a0fa4_716 = 0x2cc };
#endif

// USA: CreateLayoutAllocators_ov017_021a0fa4
extern "C" ARM void CreateLayoutAllocators_ov017_021a0fa4(char* gameResources) {
    int i;
    int heapSize;
    for (i = 0; (heapSize = data_ov017_021d67a4[i].heapSize_0_) != 0; i++) {
        void* heapBlock = AllocateRoundedSize_02012d88(&gMainHeap_02114e20, heapSize);
        int allocatorIndex = gLayoutAllocatorSizes_ov017_021d67a0[i].allocatorIndex_0_;
        SafeAllocator* allocator = (SafeAllocator*)(gameResources + 0x38 + allocatorIndex * 0x14);
        allocator->CreateTypeA(heapBlock, heapSize);
    }

    RestoreTextureImageAllocationState((const unsigned int*)((int*)(gameResources + Enum_ov017_021a0fa4_10872)));
    RestoreTexturePaletteAllocationState((const unsigned int*)((int*)(gameResources + Enum_ov017_021a0fa4_10960)));
    FrameAllocateTextureImageVRAM(0x20000, 0, 0);

    int imageSize;
    for (i = 0; (imageSize = data_ov017_021d66e4[i].unknown_0_) != 0; i++) {
        int arenaIndex = gLayoutTextureArenaSizes_ov017_021d66e0[i].unknown_0_;
        int paletteSize = data_ov017_021d66e8[i].unknown_0_;
        ((TextureArena*)((gameResources + Enum_ov017_021a0fa4_716) + arenaIndex * 0x70))->Initialize(imageSize, paletteSize);
    }

    RestoreTextureImageAllocationState((const unsigned int*)((int*)(gameResources + Enum_ov017_021a0fa4_10920)));

    for (i = 0; (imageSize = data_ov017_021d67d4[i].unknown_0_) != 0; i++) {
        int secondArenaIndex = gLayoutTextureArenaSizes_ov017_021d67d0[i].unknown_0_;
        int secondPaletteSize = data_ov017_021d67d8[i].unknown_0_;
        ((TextureArena*)((gameResources + Enum_ov017_021a0fa4_716) + secondArenaIndex * 0x70))->Initialize(imageSize, secondPaletteSize);
    }

    ((TextureArena*)(gameResources + Enum_ov017_021a0fa4_3740))->Initialize(0x8000, 0x400);
    ((TextureArena*)(gameResources + Enum_ov017_021a0fa4_3852))->Initialize(0x4000, 0x400);
}
