#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Graphics/OBJSpriteSet.h"

#if defined(jpn)
enum { Enum_ov003_021680d4_1236 = 0x4d0 };
enum { Enum_ov003_021680d4_28672 = 0x8000 };
enum { Enum_ov003_021680d4_4096 = 0x400 };
enum { Enum_ov003_021680d4_640 = 0x140 };
enum { Enum_ov003_021680d4_92 = 0x28 };
#else
enum { Enum_ov003_021680d4_1236 = 0x4d4 };
enum { Enum_ov003_021680d4_28672 = 0x7000 };
enum { Enum_ov003_021680d4_4096 = 0x1000 };
enum { Enum_ov003_021680d4_640 = 0x280 };
enum { Enum_ov003_021680d4_92 = 0x5c };
#endif

struct Metatile_02043368_2;
struct SpriteList_02043368;
extern "C" int GetMessageWindow_020421a0();

struct Struct_ov003_021680d4 {
    SafeAllocator stringAllocator_0_;
    SafeAllocator bgAllocator_14_;
    SafeAllocator characterDataAllocator_28_;
    SafeAllocator spriteAllocator_3c_;
    SafeAllocator unknown_50_;
    char unknown_64_[0x7c - 0x64];
    int pTextBuffer_7c_;
    char unknown_80_[Enum_ov003_021680d4_1236 - 0x80];
    void* pMetatiles_4d4_;
    void* pSpriteList_4d8_;
};

// USA: AllocateBankBuffers_ov003_021680d4
extern "C" ARM void AllocateBankBuffers_ov003_021680d4(struct Struct_ov003_021680d4* bank, SafeAllocator* allocator) {
    if (allocator == 0) return;
    void* stringBuffer = allocator->Allocate(0x4000);
    bank->stringAllocator_0_.CreateTypeA(stringBuffer, 0x4000);
    void* bgBuffer = allocator->Allocate(0x8000);
    bank->bgAllocator_14_.CreateTypeA(bgBuffer, 0x8000);
    void* characterDataBuffer = allocator->Allocate(Enum_ov003_021680d4_28672);
    bank->characterDataAllocator_28_.CreateTypeA(characterDataBuffer, Enum_ov003_021680d4_28672);
    void* spriteBuffer = allocator->Allocate(Enum_ov003_021680d4_4096);
    bank->spriteAllocator_3c_.CreateTypeA(spriteBuffer, Enum_ov003_021680d4_4096);
    void* var4 = allocator->Allocate(0x400);
    bank->unknown_50_.CreateTypeA(var4, 0x400);
    void* metatiles = allocator->Allocate(Enum_ov003_021680d4_640);
    bank->pMetatiles_4d4_ = metatiles;

    int i;
#if defined(jpn)
    for (i = 0; i < 8; i++) {
#else
    for (i = 0; i < 0x10; i++) {
#endif
        ((OBJSpriteSet::Metatile*)((Metatile_02043368_2*)((char*)bank->pMetatiles_4d4_ + i * 0x28)))->Reset();
    }

    void* spriteList = allocator->Allocate(8);
    bank->pSpriteList_4d8_ = spriteList;
    ((OBJSpriteSet::List*)((SpriteList_02043368*)spriteList))->Reset();

    bank->pTextBuffer_7c_ = *(int*)(GetMessageWindow_020421a0() + Enum_ov003_021680d4_92);
}
