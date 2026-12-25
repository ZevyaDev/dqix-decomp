#include <globaldefs.h>

#if defined(jpn)
#define func_0206dfb0 func_0206f104
#endif

extern "C" int func_0206dfb0(int, unsigned char*, int);

// USA: GetUnlockedPartyTrickMask_0206e384
extern "C" ARM unsigned short GetUnlockedPartyTrickMask_0206e384(unsigned char* flagManager) {
    unsigned short partyTrickMask = 0;
    int i;
    for (i = 0; i < 16; i++) {
        if (func_0206dfb0((int)flagManager, flagManager + 0x8c, i + 0xc02)) {
            partyTrickMask |= (1 << i);
        }
    }
    return partyTrickMask;
}
