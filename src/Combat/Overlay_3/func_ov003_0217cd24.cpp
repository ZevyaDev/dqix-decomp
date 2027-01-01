#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Graphics/BGLayer.h"
#include "Graphics/OBJSpriteSet.h"

#if defined(jpn)
enum { Enum_ov003_0217cd24_52 = 0x30 };
enum { Enum_ov003_0217cd24_144 = 0x8c };
enum { Enum_ov003_0217cd24_60 = 0x38 };
#else
enum { Enum_ov003_0217cd24_52 = 0x34 };
enum { Enum_ov003_0217cd24_144 = 0x90 };
enum { Enum_ov003_0217cd24_60 = 0x3c };
#endif


struct TextWindowManager_0205cfd4;
extern "C" ARM void InitTextWindowManager_0205cfd4(struct TextWindowManager_0205cfd4* windowManager);
struct BGLayer_02020cb8;
extern "C" void InitTextWindow_0204c684(void* textWindow);
struct Metatile_02043368_2;
struct SpriteList_02043368;

struct Struct_ov003_0217cd24 {
    char unknown_0_[Enum_ov003_0217cd24_52];
    void* pMetatiles_34_;
    void* pSpriteList_38_;
    char unknown_3c_[Enum_ov003_0217cd24_144 - Enum_ov003_0217cd24_60];
    void* pWindowManager_90_;
    void* pBGLayers_94_;
    void* pTextWindow_98_;
    char unknown_9c_[4];
    SafeAllocator* pAllocator_a0_;
    SafeAllocator stringAllocator_a4_;
    SafeAllocator spriteAllocator_b8_;
};

// USA: AllocateRoomSelectMenuBuffers_ov003_0217cd24
extern "C" ARM void AllocateRoomSelectMenuBuffers_ov003_0217cd24(void* roomSelectMenuAddress, SafeAllocator* allocator) {
    if (allocator == 0) return;
    struct Struct_ov003_0217cd24* roomSelectMenu = (struct Struct_ov003_0217cd24*)roomSelectMenuAddress;

    roomSelectMenu->pAllocator_a0_ = allocator;
    roomSelectMenu->pWindowManager_90_ = roomSelectMenu->pAllocator_a0_->Allocate(0xbc);
    roomSelectMenu->pBGLayers_94_ = roomSelectMenu->pAllocator_a0_->Allocate(0x40);
    roomSelectMenu->pTextWindow_98_ = roomSelectMenu->pAllocator_a0_->Allocate(0xe0);
    InitTextWindowManager_0205cfd4((struct TextWindowManager_0205cfd4*)roomSelectMenu->pWindowManager_90_);

    for (int i = 0; i < 2; i++) {
        ((BGLayer*)((struct BGLayer_02020cb8*)((char*)roomSelectMenu->pBGLayers_94_ + i * 0x20)))->Reset();
    }
    for (int i = 0; i < 1; i++) {
        InitTextWindow_0204c684((char*)roomSelectMenu->pTextWindow_98_ + i * 0xe0);
    }

    roomSelectMenu->pMetatiles_34_ = roomSelectMenu->pAllocator_a0_->Allocate(0x118);
    roomSelectMenu->pSpriteList_38_ = roomSelectMenu->pAllocator_a0_->Allocate(8);

    for (int i = 0; i < 7; i++) {
        ((OBJSpriteSet::Metatile*)((struct Metatile_02043368_2*)((char*)roomSelectMenu->pMetatiles_34_ + i * 0x28)))->Reset();
    }
    ((OBJSpriteSet::List*)((struct SpriteList_02043368*)roomSelectMenu->pSpriteList_38_))->Reset();

    void* stringBlock = roomSelectMenu->pAllocator_a0_->Allocate(0x800);
    roomSelectMenu->stringAllocator_a4_.CreateTypeA(stringBlock, 0x800);

    void* spriteBlock = roomSelectMenu->pAllocator_a0_->Allocate(0x400);
    roomSelectMenu->spriteAllocator_b8_.CreateTypeA(spriteBlock, 0x400);
}
