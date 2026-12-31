#include <globaldefs.h>

extern "C" void SetInnHostDisconnected_ov003_0215caa4(void* inn);

// USA: SetInnReceptionHostDisconnected_ov003_0216d7ec
extern "C" ARM void SetInnReceptionHostDisconnected_ov003_0216d7ec(char* reception) {
#if defined(jpn)
    enum { Enum_ov003_0216d7ec_5100 = 0x127c };
#else
    enum { Enum_ov003_0216d7ec_5100 = 0x13ec };
#endif
    *(unsigned char*)(reception + Enum_ov003_0216d7ec_5100) |= 2;
    short state = *(short*)(reception + 0x4);
    if (state == 3) {
        SetInnHostDisconnected_ov003_0215caa4(reception + 0x14);
    }
}
