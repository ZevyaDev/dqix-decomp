#include <globaldefs.h>

// USA: SetSpellcastingBlock_020888a4
extern "C" ARM void SetSpellcastingBlock_020888a4(unsigned char* stats) {
    stats[0x60] = 6;
    stats[0x83] = 0;
    *(int*)(stats + 0x14) |= 0x100;
}
