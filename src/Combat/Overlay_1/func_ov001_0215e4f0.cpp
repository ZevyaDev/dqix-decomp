#include <globaldefs.h>

extern "C" int GetMessageWindow_020421a0();

// USA: RunHideMessageFrameScriptCommand_ov001_0215e4f0
extern "C" ARM int RunHideMessageFrameScriptCommand_ov001_0215e4f0(void) {
#if defined(jpn)
    enum { Enum_ov001_0215e4f0_2481 = 0x7e1 };
#else
    enum { Enum_ov001_0215e4f0_2481 = 0x9b1 };
#endif
    int messageWindow = GetMessageWindow_020421a0();
    if (messageWindow == 0) return 0;
    *(unsigned char*)(messageWindow + 0x1000 + Enum_ov001_0215e4f0_2481) = 0;
    return 1;
}
