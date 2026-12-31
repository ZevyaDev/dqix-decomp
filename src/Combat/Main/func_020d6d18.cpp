#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

extern "C" void ResetEffectSlot_02059cc8(unsigned char* slot);

struct Struct_020d6d18 {
    unsigned char unknown_0_[0xd4];
    int unknown_d4_;
};

struct Struct_020d6d18_2 {
    Struct_020d6d18 slots_0_[12];
    int pEffects_a20_;
    short usedMask_a24_;
    short visibleMask_a26_;
    SafeAllocator allocator_a28_;
    unsigned char unknown_a3c_;
    unsigned char unknown_a3d_;
    float unknown_a40_;
    float unknown_a44_;
};

// USA: InitCombatantSlots_020d6d18
extern "C" ARM void InitCombatantSlots_020d6d18(Struct_020d6d18_2* combatantSlots) {
    for (int i = 0; i < 12; i++) {
        ResetEffectSlot_02059cc8((unsigned char*)&combatantSlots->slots_0_[i]);
        combatantSlots->slots_0_[i].unknown_d4_ = 0;
    }
    combatantSlots->allocator_a28_.ResetAllocatorPointer();
    combatantSlots->pEffects_a20_ = 0;
    combatantSlots->usedMask_a24_ = 0;
    combatantSlots->visibleMask_a26_ = 0;
    combatantSlots->unknown_a3c_ = 0;
    combatantSlots->unknown_a3d_ = 0;
    combatantSlots->unknown_a40_ = 1.0f;
    combatantSlots->unknown_a44_ = -0.2f;
}
