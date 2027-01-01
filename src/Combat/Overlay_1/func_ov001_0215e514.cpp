#include <globaldefs.h>

extern "C" int GetMessageWindow_020421a0();

// USA: RunCenterMessageTextVerticallyScriptCommand_ov001_0215e514
extern "C" ARM int RunCenterMessageTextVerticallyScriptCommand_ov001_0215e514(void) {
#if defined(jpn)
    enum { Enum_ov001_0215e514_2395 = 0x789 };
#else
    enum { Enum_ov001_0215e514_2395 = 0x95b };
#endif
    int messageWindow = GetMessageWindow_020421a0();
    if (messageWindow == 0) return 0;
    *(unsigned char*)(messageWindow + 0x1000 + Enum_ov001_0215e514_2395) |= 0x40;
    return 1;
}
