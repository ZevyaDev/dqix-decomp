#include <globaldefs.h>

extern "C" int GetMessageWindow_020421a0(void);

// USA: EnableMessageWindowTextSound_ov004_02165b14
extern "C" ARM int EnableMessageWindowTextSound_ov004_02165b14(void) {
#if defined(jpn)
    enum { Enum_ov004_02165b14_2482 = 0x7e2, Enum_ov004_02165b14_2460 = 0x86c };
#else
    enum { Enum_ov004_02165b14_2482 = 0x9b2, Enum_ov004_02165b14_2460 = 0x99c };
#endif
    int messageWindow = GetMessageWindow_020421a0();
    *(unsigned char*)(messageWindow + 0x1000 + Enum_ov004_02165b14_2482) = 1;
    *(int*)(messageWindow + Enum_ov004_02165b14_2460) = 2;
    return 0;
}
