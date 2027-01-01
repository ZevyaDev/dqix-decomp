#if defined(jpn)
enum { Enum_ov017_021a0630_632 = 0x68, Enum_ov017_021a0630_2768 = 0x8c0, Enum_ov017_021a0630_716 = 0x27c, Enum_ov017_021a0630_680 = 0x98, Enum_ov017_021a0630_668 = 0x24c, Enum_ov017_021a0630_780 = 0x2bc };
#else
enum { Enum_ov017_021a0630_632 = 0x278, Enum_ov017_021a0630_2768 = 0xad0, Enum_ov017_021a0630_716 = 0x2cc, Enum_ov017_021a0630_680 = 0x2a8, Enum_ov017_021a0630_668 = 0x29c, Enum_ov017_021a0630_780 = 0x30c };
#endif

#include <globaldefs.h>
#include "NitroSDK/Memory/AllocatorUnion.h"
#include "Memory/SafeAllocator.h"
#include "Graphics/TextureArena.h"
#include "NitroSDK/VRAMAllocation.h"

extern "C" void* AllocateRoundedSize_02012d88(AllocatorUnion* allocator, unsigned int size);

extern AllocatorUnion gMainHeap_02114e20;

struct Struct_ov017_021d66c8 { int allocatorIndex_0_; int unknown_4_; };
struct Struct_ov017_021d66cc { int heapSize_0_; int unknown_4_; };
extern Struct_ov017_021d66c8 gLayoutAllocatorSizes_ov017_021d66c8[];
extern Struct_ov017_021d66cc data_ov017_021d66cc[];

struct Struct_ov017_021d6800 { int unknown_0_; int unknown_4_; int unknown_8_; };
extern Struct_ov017_021d6800 gLayoutTextureArenaSizes_ov017_021d6818[];
extern Struct_ov017_021d6800 data_ov017_021d6820[];
extern Struct_ov017_021d6800 data_ov017_021d681c[];
extern Struct_ov017_021d6800 gLayoutTextureArenaSizes_ov017_021d6800[];
extern Struct_ov017_021d6800 data_ov017_021d6808[];
extern Struct_ov017_021d6800 data_ov017_021d6804[];

// USA: CreateLayoutAllocators_ov017_021a0630
extern "C" ARM void CreateLayoutAllocators_ov017_021a0630(char* gameResources) {
    int i;
    int heapSize;
    for (i = 0; (heapSize = data_ov017_021d66cc[i].heapSize_0_) != 0; i++) {
        void* heapBlock = AllocateRoundedSize_02012d88(&gMainHeap_02114e20, heapSize);
        int allocatorIndex = gLayoutAllocatorSizes_ov017_021d66c8[i].allocatorIndex_0_;
        SafeAllocator* allocator = (SafeAllocator*)(gameResources + 0x38 + allocatorIndex * 0x14);
        allocator->CreateTypeA(heapBlock, heapSize);
    }

    RestoreTextureImageAllocationState((const unsigned int*)((int*)(gameResources + Enum_ov017_021a0630_632 + 0x2800)));
    RestoreTexturePaletteAllocationState((const unsigned int*)((int*)(gameResources + Enum_ov017_021a0630_2768 + 0x2000)));

    int imageSize;
    for (i = 0; (imageSize = data_ov017_021d681c[i].unknown_0_) != 0; i++) {
        int arenaIndex = gLayoutTextureArenaSizes_ov017_021d6818[i].unknown_0_;
        int paletteSize = data_ov017_021d6820[i].unknown_0_;
        ((TextureArena*)((gameResources + Enum_ov017_021a0630_716) + arenaIndex * 0x70))->Initialize(imageSize, paletteSize);
    }

    RestoreTextureImageAllocationState((const unsigned int*)((int*)(gameResources + Enum_ov017_021a0630_680 + 0x2800)));

    for (i = 0; (imageSize = data_ov017_021d6804[i].unknown_0_) != 0; i++) {
        int secondArenaIndex = gLayoutTextureArenaSizes_ov017_021d6800[i].unknown_0_;
        int secondPaletteSize = data_ov017_021d6808[i].unknown_0_;
        ((TextureArena*)((gameResources + Enum_ov017_021a0630_716) + secondArenaIndex * 0x70))->Initialize(imageSize, secondPaletteSize);
    }

    ((TextureArena*)(gameResources + Enum_ov017_021a0630_668 + 0xc00))->Initialize(0x8000, 0x400);
    ((TextureArena*)(gameResources + Enum_ov017_021a0630_780 + 0xc00))->Initialize(0x4000, 0x400);
}
