#include <globaldefs.h>
#include "Memory/SafeAllocator.h"

extern "C" void ResetEffectSlot_02059cc8(unsigned char* slot);

struct Struct_020d6f44 {
    unsigned char unknown_0_[0xd4];
    int unknown_d4_;
};

struct Struct_020d6ec8 {
    Struct_020d6f44 slots_0_[12];
    unsigned char unknown_a20_[4];
    short usedMask_a24_;
    short visibleMask_a26_;
    SafeAllocator allocator_a28_;
};

// USA: ResetCombatantSlots_020d6f44
extern "C" ARM void ResetCombatantSlots_020d6f44(Struct_020d6ec8* combatantSlots) {
    combatantSlots->allocator_a28_.Reset();
    for (int i = 0; i < 12; i++) {
        ResetEffectSlot_02059cc8((unsigned char*)&combatantSlots->slots_0_[i]);
        combatantSlots->slots_0_[i].unknown_d4_ = 0;
    }
    combatantSlots->usedMask_a24_ = 0;
    combatantSlots->visibleMask_a26_ = 0;
}
