#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Graphics/TextureArena.h"

struct TextureVRAMArea_0203d028;

struct Struct_020e7d30 { int space_0_; int unknown_4_; };
extern unsigned int gNPCCompanionSlotAllocatorSizeTable_020e7c18[];
extern struct Struct_020e7d30 gPartyMemberSlotTextureArenaSizes_020e7d30[];
extern struct Struct_020e7d30 data_020e7d34[];

// USA: InitNPCCompanionSlotAllocators_02054464
extern "C" ARM int InitNPCCompanionSlotAllocators_02054464(char* slot, SafeAllocator* sourceAllocator, char* textureArena) {
    int i;
    unsigned int blockSize;
    void* block;

    sourceAllocator->Reset();
    ((TextureArena*)((struct TextureVRAMArea_0203d028*)textureArena))->Reset();
    ((TextureArena*)(textureArena))->Restore();

    for (i = 0; i < 10; i++) {
        blockSize = gNPCCompanionSlotAllocatorSizeTable_020e7c18[i];
        if (blockSize != 0) {
            block = sourceAllocator->Allocate(blockSize);
            ((SafeAllocator*)(slot + 4 + i * 0x14))->CreateTypeA(block, blockSize);
            ((TextureArena*)(slot + 0xcc + i * 0x70))->Initialize(gPartyMemberSlotTextureArenaSizes_020e7d30[i].space_0_, data_020e7d34[i].space_0_);
        } else {
            ((SafeAllocator*)(slot + 4 + i * 0x14))->ResetAllocatorPointer();
        }
    }

    ((TextureArena*)(slot + 0x168 + 0x400))->Initialize(0x240, 0x20);
    ((TextureArena*)(textureArena))->Save();

    block = sourceAllocator->Allocate(0x2000);
    ((SafeAllocator*)(slot + 0x12c + 0x400))->CreateTypeA(block, 0x2000);

    block = sourceAllocator->Allocate(0x5400);
    ((SafeAllocator*)(slot + 0x540))->CreateTypeA(block, 0x5400);

    block = sourceAllocator->Allocate(0x1000);
    ((SafeAllocator*)(slot + 0x154 + 0x400))->CreateTypeA(block, 0x1000);

    block = sourceAllocator->Allocate(0xc00);
    ((SafeAllocator*)(slot + 0x1d8 + 0x400))->CreateTypeA(block, 0xc00);
}
