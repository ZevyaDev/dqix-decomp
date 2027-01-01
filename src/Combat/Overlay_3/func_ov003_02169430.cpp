#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov003_02169430_1256 = 0x4e4 };
enum { Enum_ov003_02169430_228 = 0xe0 };
enum { Enum_ov003_02169430_2400 = 0x800 };
enum { Enum_ov003_02169430_2456 = 0x868 };
enum { Enum_ov003_02169430_1260 = 0x4e8 };
#else
enum { Enum_ov003_02169430_1256 = 0x4e8 };
enum { Enum_ov003_02169430_228 = 0xe4 };
enum { Enum_ov003_02169430_2400 = 0x960 };
enum { Enum_ov003_02169430_2456 = 0x998 };
enum { Enum_ov003_02169430_1260 = 0x4ec };
#endif

#if defined(jpn)
extern "C" void StartMessage_0204500c(void*, void*, int);
#endif
#include "std_library_functions.h"

extern "C" int GetMessageWindow_020421a0(void);
extern "C" int CloseTopTextWindows_0205d6e4(void* windowManager, int count);
extern "C" void AppendBankBalanceText_ov003_0216abd8(void* bank, void* buffer);
#if !defined(jpn)
extern "C" void StartMessage_0204500c(void* window, void* text, int isDrawnOnBG, int arg3);
#endif

// USA: UpdateBankFarewell_ov003_02169430
extern "C" ARM void UpdateBankFarewell_ov003_02169430(void* bank) {
    char* bankBytes = (char*)bank;
    int messageWindow = GetMessageWindow_020421a0();
    unsigned char step = *(unsigned char*)(bankBytes + Enum_ov003_02169430_1256);
    if (step == 0) {
        CloseTopTextWindows_0205d6e4(bankBytes + Enum_ov003_02169430_228, 1);
        memset(*(void**)(bankBytes + 0x7c), 0, Enum_ov003_02169430_2400);
        AppendBankBalanceText_ov003_0216abd8(bankBytes, *(void**)(bankBytes + 0x7c));
#if defined(jpn)
        StartMessage_0204500c((void*)messageWindow, *(void**)(bankBytes + 0x7c), 0);
#else
        StartMessage_0204500c((void*)messageWindow, *(void**)(bankBytes + 0x7c), 0, 0xe3);
#endif
        *(unsigned char*)(bankBytes + Enum_ov003_02169430_1256) = *(unsigned char*)(bankBytes + Enum_ov003_02169430_1256) + 1;
    } else if (step == 1) {
        if (*(int*)((char*)messageWindow + Enum_ov003_02169430_2456) == 0) {
            *(unsigned char*)(bankBytes + Enum_ov003_02169430_1260) = 6;
            *(unsigned char*)(bankBytes + Enum_ov003_02169430_1256) = 0;
        }
    }
}
