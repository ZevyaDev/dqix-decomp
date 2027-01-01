#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Combat/MapDisplay.h"
#include "Graphics/OBJSpriteSet.h"

struct SpriteList_02043368;

struct Struct_ov000_02172128 {
    char unknown_0_[0x170];
    Metatile_02043368_2* pMetatiles_170_;
    SpriteList_02043368* pSpriteList_174_;
#if defined(jpn)
    char unknown_178_[0x1b78 - 0x178];
#else
    char unknown1_178_[0x1a78 - 0x178];
#endif
    SafeAllocator allocators_1a78_[6];
    char unknown_1af0_[0x1af8 - 0x1af0];
    SafeAllocator allocator_1af8_;
};

// USA: AllocateBattleUIBuffers_ov000_02172128
extern "C" ARM void AllocateBattleUIBuffers_ov000_02172128(Struct_ov000_02172128* battleUI, SafeAllocator* allocator) {
    battleUI->allocators_1a78_[0].CreateTypeA(allocator->Allocate(0x400), 0x400);
#if defined(jpn)
    battleUI->allocators_1a78_[1].CreateTypeA(allocator->Allocate(0x1000), 0x1000);
#else
    battleUI->allocators_1a78_[1].CreateTypeA(allocator->Allocate(0x1400), 0x1400);
#endif
    battleUI->allocators_1a78_[3].CreateTypeA(allocator->Allocate(0x2c00), 0x3000);
    battleUI->allocators_1a78_[2].CreateTypeA(allocator->Allocate(0x7000), 0x7000);
    battleUI->allocators_1a78_[1].Reset();
    battleUI->allocators_1a78_[2].Reset();
#if defined(jpn)
    battleUI->allocators_1a78_[4].CreateTypeA(allocator->Allocate(0x4000), 0x4000);
#else
    battleUI->allocators_1a78_[4].CreateTypeA(allocator->Allocate(0x4266), 0x4266);
#endif
    battleUI->allocators_1a78_[5].CreateTypeA(allocator->Allocate(0xc00), 0xc00);
#if defined(jpn)
    enum { Enum_ov000_02172128_40 = 0x20 };
#else
    enum { Enum_ov000_02172128_40 = 0x28 };
#endif
    battleUI->pMetatiles_170_ = (Metatile_02043368_2*)allocator->Allocate(Enum_ov000_02172128_40 * sizeof(Metatile_02043368_2));
    for (unsigned char i = 0; i < Enum_ov000_02172128_40; i++) {
        ((OBJSpriteSet::Metatile*)(&battleUI->pMetatiles_170_[i]))->Reset();
    }
    battleUI->pSpriteList_174_ = (SpriteList_02043368*)allocator->Allocate(8);
    ((OBJSpriteSet::List*)(battleUI->pSpriteList_174_))->Reset();
    unsigned int freeSize = allocator->GetMaxPossibleAllocation();
    battleUI->allocator_1af8_.CreateTypeA(allocator->Allocate(freeSize), freeSize);
}
