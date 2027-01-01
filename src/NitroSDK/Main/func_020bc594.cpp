#include <globaldefs.h>

extern "C" void func_020d1e50(int, int);

struct Struct_020bc594 {
    unsigned char unknown_0_[0x2e];
    unsigned char isPaused_2e_;
    unsigned char unknown_2f_[0x3c - 0x2e - 1];
    unsigned char slotIndex_3c_;
};

// USA: SetSoundSlotPaused_020bc594
extern "C" ARM void SetSoundSlotPaused_020bc594(Struct_020bc594* slot, int isPaused) {
    if (slot != 0 && isPaused != slot->isPaused_2e_) {
        func_020d1e50(slot->slotIndex_3c_, isPaused);
        slot->isPaused_2e_ = (unsigned char)isPaused;
    }
}
