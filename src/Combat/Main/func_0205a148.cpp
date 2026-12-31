#include <globaldefs.h>

#include "Combat/DistanceSort.h"

extern "C" void _ZN8Object3D4DrawEb(void* arg0, int arg1);

struct Struct_0205a148 {
    unsigned char unknown_0_[0xac];
    int hasBeffFile_ac_;
    short startDelay_b0_;
    unsigned char unknown_b2_[0x1a];
    unsigned char flags_cc_;
};

// USA: DrawCombatantEffectSlot_0205a148
extern "C" ARM void DrawCombatantEffectSlot_0205a148(struct Struct_0205a148* slot) {
    if (slot->startDelay_b0_ > 0) return;
    if (slot->hasBeffFile_ac_ == 0) {
        _ZN8Object3D4DrawEb(slot, ((unsigned int)slot->flags_cc_ << 29) >> 31);
        return;
    }
    DrawEffectParticles_0205578c((int*)slot);
}
