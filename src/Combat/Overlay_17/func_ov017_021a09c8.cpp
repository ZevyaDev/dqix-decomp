#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "NitroSDK/Memory/AllocatorUnion.h"
#include "Graphics/TextureArena.h"
#include "NitroSDK/VRAMAllocation.h"

#if defined(jpn)
enum { Enum_ov017_021a09c8_10872 = 0x2868, Enum_ov017_021a09c8_10960 = 0x28c0, Enum_ov017_021a09c8_10920 = 0x2898, Enum_ov017_021a09c8_716 = 0x27c, Enum_ov017_021a09c8_3852 = 0xebc, Enum_ov017_021a09c8_3068 = 0xbac, Enum_ov017_021a09c8_3892 = 0xee4, Enum_ov017_021a09c8_3108 = 0xbd4, Enum_ov017_021a09c8_3932 = 0xf0c, Enum_ov017_021a09c8_3148 = 0xbfc, Enum_ov017_021a09c8_3936 = 0xf10, Enum_ov017_021a09c8_3152 = 0xc00, Enum_ov017_021a09c8_3940 = 0xf14, Enum_ov017_021a09c8_3156 = 0xc04, Enum_ov017_021a09c8_3948 = 0xf1c, Enum_ov017_021a09c8_3164 = 0xc0c, Enum_ov017_021a09c8_3956 = 0xf24, Enum_ov017_021a09c8_3172 = 0xc14, Enum_ov017_021a09c8_3960 = 0xf28, Enum_ov017_021a09c8_3176 = 0xc18 };
#else
enum { Enum_ov017_021a09c8_10872 = 0x2a78, Enum_ov017_021a09c8_10960 = 0x2ad0, Enum_ov017_021a09c8_10920 = 0x2aa8, Enum_ov017_021a09c8_716 = 0x2cc, Enum_ov017_021a09c8_3852 = 0xf0c, Enum_ov017_021a09c8_3068 = 0xbfc, Enum_ov017_021a09c8_3892 = 0xf34, Enum_ov017_021a09c8_3108 = 0xc24, Enum_ov017_021a09c8_3932 = 0xf5c, Enum_ov017_021a09c8_3148 = 0xc4c, Enum_ov017_021a09c8_3936 = 0xf60, Enum_ov017_021a09c8_3152 = 0xc50, Enum_ov017_021a09c8_3940 = 0xf64, Enum_ov017_021a09c8_3156 = 0xc54, Enum_ov017_021a09c8_3948 = 0xf6c, Enum_ov017_021a09c8_3164 = 0xc5c, Enum_ov017_021a09c8_3956 = 0xf74, Enum_ov017_021a09c8_3172 = 0xc64, Enum_ov017_021a09c8_3960 = 0xf78, Enum_ov017_021a09c8_3176 = 0xc68 };
#endif

extern "C" void* AllocateRoundedSize_02012d88(AllocatorUnion* allocator, unsigned int size);

extern AllocatorUnion gMainHeap_02114e20;

struct Struct_ov017_021d689c { int unknown_0_; int unknown_4_; };
struct Struct_ov017_021d6758 { int unknown_0_; int unknown_4_; int unknown_8_; };
extern Struct_ov017_021d689c gLayoutAllocatorSizes_ov017_021d689c[];
extern Struct_ov017_021d689c data_ov017_021d68a0[];
extern Struct_ov017_021d6758 gLayoutTextureArenaSizes_ov017_021d6758[];
extern Struct_ov017_021d6758 data_ov017_021d6760[];
extern Struct_ov017_021d6758 data_ov017_021d675c[];
extern Struct_ov017_021d6758 gLayoutTextureArenaSizes_ov017_021d6850[];
extern Struct_ov017_021d6758 data_ov017_021d6858[];
extern Struct_ov017_021d6758 data_ov017_021d6854[];

struct Struct_ov017_021a09c8 { unsigned int unknown_0_[10]; };
struct Struct_ov017_021a09c8_2 { unsigned int unknown_0_[2]; };

// USA: CreateLayoutAllocators_ov017_021a09c8
extern "C" ARM void CreateLayoutAllocators_ov017_021a09c8(char* gameResources) {
    int heapSize;
    for (int i = 0; (heapSize = data_ov017_021d68a0[i].unknown_0_) != 0; i++) {
        void* heapBlock = AllocateRoundedSize_02012d88(&gMainHeap_02114e20, heapSize);
        int allocatorIndex = gLayoutAllocatorSizes_ov017_021d689c[i].unknown_0_;
        ((SafeAllocator*)((gameResources + 0x38) + allocatorIndex * 0x14))->CreateTypeA(heapBlock, heapSize);
    }

    RestoreTextureImageAllocationState((const unsigned int*)((int*)(gameResources + Enum_ov017_021a09c8_10872)));
    RestoreTexturePaletteAllocationState((const unsigned int*)((int*)(gameResources + Enum_ov017_021a09c8_10960)));
    FrameAllocateTextureImageVRAM(0x20000, 0, 0);

    {
        int imageSize;
        for (int i = 0; (imageSize = data_ov017_021d675c[i].unknown_0_) != 0; i++) {
            ((TextureArena*)((gameResources + Enum_ov017_021a09c8_716) + gLayoutTextureArenaSizes_ov017_021d6758[i].unknown_0_ * 0x70))->Initialize(imageSize, data_ov017_021d6760[i].unknown_0_);
        }
    }

    RestoreTextureImageAllocationState((const unsigned int*)((int*)(gameResources + Enum_ov017_021a09c8_10920)));

    {
        int imageSize;
        for (int i = 0; (imageSize = data_ov017_021d6854[i].unknown_0_) != 0; i++) {
            ((TextureArena*)((gameResources + Enum_ov017_021a09c8_716) + gLayoutTextureArenaSizes_ov017_021d6850[i].unknown_0_ * 0x70))->Initialize(imageSize, data_ov017_021d6858[i].unknown_0_);
        }
    }

    *(Struct_ov017_021a09c8*)(gameResources + Enum_ov017_021a09c8_3852) = *(Struct_ov017_021a09c8*)(gameResources + Enum_ov017_021a09c8_3068);
    *(Struct_ov017_021a09c8*)(gameResources + Enum_ov017_021a09c8_3892) = *(Struct_ov017_021a09c8*)(gameResources + Enum_ov017_021a09c8_3108);

    *(int*)(gameResources + Enum_ov017_021a09c8_3932) = *(int*)(gameResources + Enum_ov017_021a09c8_3148);
    *(int*)(gameResources + Enum_ov017_021a09c8_3936) = *(int*)(gameResources + Enum_ov017_021a09c8_3152);
    *(Struct_ov017_021a09c8_2*)(gameResources + Enum_ov017_021a09c8_3940) = *(Struct_ov017_021a09c8_2*)(gameResources + Enum_ov017_021a09c8_3156);
    *(Struct_ov017_021a09c8_2*)(gameResources + Enum_ov017_021a09c8_3948) = *(Struct_ov017_021a09c8_2*)(gameResources + Enum_ov017_021a09c8_3164);
    *(int*)(gameResources + Enum_ov017_021a09c8_3956) = *(int*)(gameResources + Enum_ov017_021a09c8_3172);
    *(int*)(gameResources + Enum_ov017_021a09c8_3960) = *(int*)(gameResources + Enum_ov017_021a09c8_3176);
}
