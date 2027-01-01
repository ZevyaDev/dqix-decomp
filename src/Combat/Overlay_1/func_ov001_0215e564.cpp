#include <globaldefs.h>

extern "C" int GetMessageWindow_020421a0();

// USA: RunDisableMessageTextSoundScriptCommand_ov001_0215e564
extern "C" ARM int RunDisableMessageTextSoundScriptCommand_ov001_0215e564(void) {
#if defined(jpn)
    enum { Enum_ov001_0215e564_2482 = 0x7e2 };
#else
    enum { Enum_ov001_0215e564_2482 = 0x9b2 };
#endif
    int messageWindow = GetMessageWindow_020421a0();
    if (messageWindow == 0) return 0;
    *(unsigned char*)(messageWindow + 0x1000 + Enum_ov001_0215e564_2482) = 0;
    return 1;
}
