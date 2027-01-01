#include <globaldefs.h>

#if defined(jpn)
#define func_0206dfb0 func_0206f104
#endif

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif


extern "C" void* func_0205ec34(void);
extern "C" int func_0206dfb0(int flagManager, unsigned char* flags, int flagIndex);
extern "C" void SetToggledBMDJEntryVisibility_020aea40(unsigned char groupIndex, unsigned char isHidden);
extern unsigned short gToggledBMDJEntryEventFlags_020e9138[];

// USA: ApplyEventFlagsToToggledBMDJEntries_020ae9f0
extern "C" ARM void ApplyEventFlagsToToggledBMDJEntries_020ae9f0(void) {
    unsigned char* flagManager = (unsigned char*)func_0205ec34();
    int i;
    for (i = 0; i < 8; i++) {
        int flagBit = func_0206dfb0((int)flagManager, flagManager + 0x8c, gToggledBMDJEntryEventFlags_020e9138[i]);
        SetToggledBMDJEntryVisibility_020aea40(i, flagBit);
    }
}
