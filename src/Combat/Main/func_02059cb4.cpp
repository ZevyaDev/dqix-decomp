#include <globaldefs.h>

extern "C" void ResetEffectSlot_02059cc8(unsigned char* slot);

// USA: InitEffectSlot_02059cb4
extern "C" ARM unsigned char* InitEffectSlot_02059cb4(unsigned char* effectSlot) {
    ResetEffectSlot_02059cc8(effectSlot);
    return effectSlot;
}
