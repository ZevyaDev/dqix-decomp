#include <globaldefs.h>

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif


extern "C" void* func_0205ec34(void* arg0);
extern "C" unsigned short GetUnlockedPartyTrickMask_0206e384(unsigned char* flagManager);
extern "C" void SetScriptRefInt_ov017_021d6134(void*, int);

// USA: SetScriptRefToPartyTrickCount_ov023_021e9b00
extern "C" ARM int SetScriptRefToPartyTrickCount_ov023_021e9b00(void* scriptRef) {
    void* flagManager = func_0205ec34(scriptRef);
    unsigned int trickBits = 0xffff | (GetUnlockedPartyTrickMask_0206e384((unsigned char*)flagManager) << 16);
    int trickCount = 0;
    while (trickBits != 0) {
        trickCount += trickBits & 1;
        trickBits >>= 1;
    }
    SetScriptRefInt_ov017_021d6134(scriptRef, trickCount);
    return 1;
}
