#include <globaldefs.h>

// USA: MarkUsedEnemySlotsVisible_020d771c
extern "C" ARM void MarkUsedEnemySlotsVisible_020d771c(unsigned char* combatantSlots) {
    unsigned short* usedMask = (unsigned short*)(combatantSlots + 0xa24);
    unsigned short* visibleMask = (unsigned short*)(combatantSlots + 0xa26);
    *visibleMask |= (unsigned short)(*usedMask & 0xff0);
}
