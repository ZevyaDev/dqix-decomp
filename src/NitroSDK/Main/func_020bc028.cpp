#include <globaldefs.h>

struct Struct_0210f3e4 {
    char unknown_0_[0x2c];
    unsigned char state_2c_;   // +0x2c
    char unknown_2d_[0x17];        // up to 0x44
};
extern Struct_0210f3e4 gSoundSlots_0210f3e4[16];

extern "C" void StopSoundSlot_020bc548(Struct_0210f3e4* slot, int fadeDuration);

// USA: StopAllSoundSlots_020bc028
extern "C" ARM void StopAllSoundSlots_020bc028(int fadeDuration) {
    int i = 0;
    Struct_0210f3e4* slot = gSoundSlots_0210f3e4;
    do {
        if (slot->state_2c_ != 0) {
            StopSoundSlot_020bc548(slot, fadeDuration);
        }
        i++;
        slot++;
    } while (i < 16);
}
