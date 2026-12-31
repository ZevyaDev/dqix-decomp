#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Combat/MapDisplay.h"
#include "Graphics/OBJSpriteSet.h"

struct SpriteAnimationList_02043368;
struct YesNoWindow_020e2490;

extern "C" void InitYesNoWindow_020e2490(YesNoWindow_020e2490* yesNoWindow, int isSubScreen, int displayWindowIndex, void* spriteList, SafeAllocator* allocator, int maxSpriteCount, unsigned char firstOAMIndex);

struct Struct_ov003_02158a84 {
    SafeAllocator stringAllocator_0_;
    SafeAllocator bgAllocator_14_;
    SafeAllocator characterDataAllocator_28_;
    SafeAllocator spriteAllocator_3c_;
    SafeAllocator yesNoWindowAllocator_50_;
    char unknown_64_[0xec - 0x64];
    Sprite_02043368_2* pMetatiles_ec_;
    SpriteAnimationList_02043368* pSpriteList_f0_;
    char unknown_f4_[0x570 - 0xf4];
    YesNoWindow_020e2490* pYesNoWindow_570_;
};

// USA: AllocateChurchBuffers_ov003_02158a84
extern "C" ARM void AllocateChurchBuffers_ov003_02158a84(Struct_ov003_02158a84* church, SafeAllocator* allocator) {
    if (allocator == NULL) {
        return;
    }
    church->stringAllocator_0_.CreateTypeA(allocator->Allocate(0x4000), 0x4000);
    church->bgAllocator_14_.CreateTypeA(allocator->Allocate(0x7000), 0x7000);
    church->characterDataAllocator_28_.CreateTypeA(allocator->Allocate(0x8000), 0x8000);
    church->spriteAllocator_3c_.CreateTypeA(allocator->Allocate(0x800), 0x800);
    church->yesNoWindowAllocator_50_.CreateTypeA(allocator->Allocate(0x200), 0x200);
    church->pMetatiles_ec_ = (Sprite_02043368_2*)allocator->Allocate(0x230);
    for (int i = 0; i < 14; i++) {
        ((OBJSpriteSet::Metatile*)(&church->pMetatiles_ec_[i]))->Reset();
    }
    church->pSpriteList_f0_ = (SpriteAnimationList_02043368*)allocator->Allocate(8);
    ((OBJSpriteSet::List*)(church->pSpriteList_f0_))->Reset();
    church->yesNoWindowAllocator_50_.Reset();
    church->pYesNoWindow_570_ = (YesNoWindow_020e2490*)church->yesNoWindowAllocator_50_.Allocate(0x24);
#if defined(jpn)
    InitYesNoWindow_020e2490(church->pYesNoWindow_570_, 0, 1, church->pSpriteList_f0_, &church->yesNoWindowAllocator_50_, 3, 0x40);
#else
    InitYesNoWindow_020e2490(church->pYesNoWindow_570_, 0, 1, church->pSpriteList_f0_, &church->yesNoWindowAllocator_50_, 4, 0x40);
#endif
}
