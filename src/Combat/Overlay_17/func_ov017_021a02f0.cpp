#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "NitroSDK/Memory/AllocatorUnion.h"
#include "Graphics/TextureArena.h"
#include "NitroSDK/VRAMAllocation.h"

extern "C" void* AllocateRoundedSize_02012d88(AllocatorUnion* allocator, unsigned int size);
extern "C" void InitPartyMemberSlotAllocators_020542b4(void* slot, void* sourceAllocator, void* textureArena);

extern AllocatorUnion gMainHeap_02114e20;

struct Struct_ov017_021d6984 {
    int allocatorIndex_0_;
    unsigned int heapSize_4_;
};
extern Struct_ov017_021d6984 gGameResourcesAllocatorSizes_ov017_021d6984[];

struct Struct_ov017_021d6924 {
    int arenaIndex_0_;
    int imageSize_4_;
    int paletteSize_8_;
};
extern Struct_ov017_021d6924 gGameResourcesTextureArenaSizes_ov017_021d6924[];

struct Struct_02000c9c_57 {
    char unknown_0_[0x70];
};

struct Struct_ov017_021a02f0 {
    short unknown_0_;
    short slotIndex_2_;
    char unknown_4_[0x5ec - 0x4];
};

struct Struct_ov017_021a02f0_2 {
    int imageState_0_[10];
    int paletteRange_28_[2];
};

struct Struct_ov017_021a02f0_3 {
    char unknown_0_[0x38];
#if defined(jpn)
    SafeAllocator allocators_38_[29];
#else
    SafeAllocator allocators_38_[33];
#endif
#if defined(jpn)
    Struct_02000c9c_57 textureArenas_2cc_[32];
#else
    Struct_02000c9c_57 textureArenas_2cc_[36];
#endif
    char unknown_128c_[0x12c8 - 0x128c];
    Struct_ov017_021a02f0 partyMemberSlots_12c8_[4];
    Struct_ov017_021a02f0_2 savedVRAMStates_2a78_[3];
};

// USA: CreateGameResourcesAllocators_ov017_021a02f0
extern "C" ARM void CreateGameResourcesAllocators_ov017_021a02f0(Struct_ov017_021a02f0_3* gameResources) {
    int i;
    unsigned int heapSize;

    for (i = 0; (heapSize = gGameResourcesAllocatorSizes_ov017_021d6984[i].heapSize_4_) != 0; i++) {
        void* heapBlock = AllocateRoundedSize_02012d88(&gMainHeap_02114e20, heapSize);
        gameResources->allocators_38_[gGameResourcesAllocatorSizes_ov017_021d6984[i].allocatorIndex_0_].CreateTypeA(heapBlock, heapSize);
    }

    SaveTextureImageAllocationState((unsigned int*)(gameResources->savedVRAMStates_2a78_[0].imageState_0_));
    SaveTexturePaletteAllocationState((unsigned int*)(gameResources->savedVRAMStates_2a78_[0].paletteRange_28_));
    FrameAllocateTextureImageVRAM(0x20000, 0, 0);
    FrameAllocateTextureImageVRAM(0x20000, 0, 0);

    for (i = 0; gGameResourcesTextureArenaSizes_ov017_021d6924[i].imageSize_4_ != 0; i++) {
        ((TextureArena*)(&gameResources->textureArenas_2cc_[gGameResourcesTextureArenaSizes_ov017_021d6924[i].arenaIndex_0_]))->Initialize(gGameResourcesTextureArenaSizes_ov017_021d6924[i].imageSize_4_, gGameResourcesTextureArenaSizes_ov017_021d6924[i].paletteSize_8_);
        if (i == 1) {
            SaveTextureImageAllocationState((unsigned int*)(gameResources->savedVRAMStates_2a78_[2].imageState_0_));
            SaveTexturePaletteAllocationState((unsigned int*)(gameResources->savedVRAMStates_2a78_[2].paletteRange_28_));
        }
    }

    SaveTextureImageAllocationState((unsigned int*)(gameResources->savedVRAMStates_2a78_[1].imageState_0_));
    SaveTexturePaletteAllocationState((unsigned int*)(gameResources->savedVRAMStates_2a78_[1].paletteRange_28_));

    for (int i = 0; i < 4; i++) {
        InitPartyMemberSlotAllocators_020542b4(&gameResources->partyMemberSlots_12c8_[i], &gameResources->allocators_38_[i + 1], &gameResources->textureArenas_2cc_[i + 1]);
        gameResources->partyMemberSlots_12c8_[i].slotIndex_2_ = i;
    }
}
