#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Graphics/BGLayer.h"
#include "Graphics/OBJSpriteSet.h"

struct SpriteAnimationList_02043368;

struct BGLayer_02020cb8;

extern "C" void InitTextWindow_0204c684(char* textWindow);

struct TextWindowManager_0205cfd4;
extern "C" void InitTextWindowManager_0205cfd4(struct TextWindowManager_0205cfd4* windowManager);

extern "C" void ResetLayout_ov023_021e20c0(void* layout);

#if defined(jpn)
struct Sprite_02043368_2;
#define BLOCK60_SIZE 0x190
#define BLOCKD4_SIZE 0x48
#else
#define BLOCK60_SIZE 0x370
#define BLOCKD4_SIZE 0x4c
#endif

// USA: AllocateGuestListBuffers_ov003_0216e02c
extern "C" ARM void AllocateGuestListBuffers_ov003_0216e02c(char* guestList, SafeAllocator* allocator) {
    if (allocator == 0) {
        return;
    }

    *(SafeAllocator**)(guestList + 0xd0) = allocator;
    *(void**)(guestList + 0x3c) = allocator->Allocate(0xbc);
    *(void**)(guestList + 0x40) = (*(SafeAllocator**)(guestList + 0xd0))->Allocate(0x40);
    *(void**)(guestList + 0x44) = (*(SafeAllocator**)(guestList + 0xd0))->Allocate(0x1c0);
    *(void**)(guestList + 0x60) = (*(SafeAllocator**)(guestList + 0xd0))->Allocate(BLOCK60_SIZE);
    *(void**)(guestList + 0x64) = (*(SafeAllocator**)(guestList + 0xd0))->Allocate(8);
    *(void**)(guestList + 0xd4) = (*(SafeAllocator**)(guestList + 0xd0))->Allocate(BLOCKD4_SIZE);

#if defined(jpn)
    for (int i = 0; i < 10; i++) {
        int metatileOffset = i * 0x28;
        ((OBJSpriteSet::Metatile*)((struct Sprite_02043368_2*)(*(char**)(guestList + 0x60) + metatileOffset)))->Reset();
        *(*(char**)(guestList + 0x60) + metatileOffset + 0x26) = 1;
    }
#endif

    ((OBJSpriteSet::List*)((struct SpriteAnimationList_02043368*)*(void**)(guestList + 0x64)))->Reset();

    void* heapMemory = (*(SafeAllocator**)(guestList + 0xd0))->Allocate(0x400);
    ((SafeAllocator*)(guestList + 0xbc))->CreateTypeA(heapMemory, 0x400);
    ((SafeAllocator*)(guestList + 0xbc))->Reset();

    InitTextWindowManager_0205cfd4((struct TextWindowManager_0205cfd4*)*(void**)(guestList + 0x3c));

    for (int i = 0; i < 2; i++) {
        ((BGLayer*)((struct BGLayer_02020cb8*)(*(char**)(guestList + 0x40) + (i << 5))))->Reset();
    }

    for (int i = 0; i < 2; i++) {
        InitTextWindow_0204c684(*(char**)(guestList + 0x44) + i * 0xe0);
    }

    ResetLayout_ov023_021e20c0(*(void**)(guestList + 0xd4));
}
