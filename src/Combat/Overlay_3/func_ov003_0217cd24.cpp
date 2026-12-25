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
struct Sprite_02043368_2;
struct SpriteAnimationList_02043368;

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

// USA: func_ov003_0217cd24
extern "C" ARM void func_ov003_0217cd24(void* arg0, SafeAllocator* arg1) {
    if (arg1 == 0) return;
    struct Struct_ov003_0217cd24* var0 = (struct Struct_ov003_0217cd24*)arg0;

    var0->pAllocator_a0_ = arg1;
    var0->pWindowManager_90_ = var0->pAllocator_a0_->Allocate(0xbc);
    var0->pBGLayers_94_ = var0->pAllocator_a0_->Allocate(0x40);
    var0->pTextWindow_98_ = var0->pAllocator_a0_->Allocate(0xe0);
    InitTextWindowManager_0205cfd4((struct TextWindowManager_0205cfd4*)var0->pWindowManager_90_);

    for (int var1 = 0; var1 < 2; var1++) {
        ((BGLayer*)((struct BGLayer_02020cb8*)((char*)var0->pBGLayers_94_ + var1 * 0x20)))->Reset();
    }
    for (int var2 = 0; var2 < 1; var2++) {
        InitTextWindow_0204c684((char*)var0->pTextWindow_98_ + var2 * 0xe0);
    }

    var0->pMetatiles_34_ = var0->pAllocator_a0_->Allocate(0x118);
    var0->pSpriteList_38_ = var0->pAllocator_a0_->Allocate(8);

    for (int var3 = 0; var3 < 7; var3++) {
        ((OBJSpriteSet::Metatile*)((struct Sprite_02043368_2*)((char*)var0->pMetatiles_34_ + var3 * 0x28)))->Reset();
    }
    ((OBJSpriteSet::List*)((struct SpriteAnimationList_02043368*)var0->pSpriteList_38_))->Reset();

    void* var4 = var0->pAllocator_a0_->Allocate(0x800);
    var0->stringAllocator_a4_.CreateTypeA(var4, 0x800);

    void* var5 = var0->pAllocator_a0_->Allocate(0x400);
    var0->spriteAllocator_b8_.CreateTypeA(var5, 0x400);
}
