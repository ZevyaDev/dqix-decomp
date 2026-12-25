#include <globaldefs.h>


extern "C" void SetFlag_0206df6c(void* flagManager, unsigned char* flags, int flagIndex, int isSet);

// USA: SetScriptFlag_0206eb64
extern "C" ARM void SetScriptFlag_0206eb64(unsigned char* flagManager, int scriptFlagIndex, int isSet) {
    if (scriptFlagIndex >= 0x400) {
        SetFlag_0206df6c(flagManager, flagManager + 0x8c, scriptFlagIndex + 0x6fa, isSet);
        return;
    }
    SetFlag_0206df6c(flagManager, flagManager + 0x8c, scriptFlagIndex, isSet);
}
