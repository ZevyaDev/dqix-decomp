#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov003_02169c3c_2400 = 0x800 };
enum { Enum_ov003_02169c3c_228 = 0xe0 };
enum { Enum_ov003_02169c3c_388 = 0x180 };
enum { Enum_ov003_02169c3c_390 = 0x182 };
enum { Enum_ov003_02169c3c_392 = 0x184 };
enum { Enum_ov003_02169c3c_394 = 0x186 };
enum { Enum_ov003_02169c3c_396 = 0x188 };
enum { Enum_ov003_02169c3c_398 = 0x18a };
enum { Enum_ov003_02169c3c_400 = 0x18c };
enum { Enum_ov003_02169c3c_402 = 0x18e };
enum { Enum_ov003_02169c3c_405 = 0x191 };
enum { Enum_ov003_02169c3c_409 = 0x195 };
enum { Enum_ov003_02169c3c_1262 = 0x4ea };
#else
enum { Enum_ov003_02169c3c_2400 = 0x960 };
enum { Enum_ov003_02169c3c_228 = 0xe4 };
enum { Enum_ov003_02169c3c_388 = 0x184 };
enum { Enum_ov003_02169c3c_390 = 0x186 };
enum { Enum_ov003_02169c3c_392 = 0x188 };
enum { Enum_ov003_02169c3c_394 = 0x18a };
enum { Enum_ov003_02169c3c_396 = 0x18c };
enum { Enum_ov003_02169c3c_398 = 0x18e };
enum { Enum_ov003_02169c3c_400 = 0x190 };
enum { Enum_ov003_02169c3c_402 = 0x192 };
enum { Enum_ov003_02169c3c_405 = 0x195 };
enum { Enum_ov003_02169c3c_409 = 0x199 };
enum { Enum_ov003_02169c3c_1262 = 0x4ee };
#endif

#if defined(jpn)
extern "C" void OpenTextWindow_0205d304(void*, void*, int, int, int, int, int);
#endif
#include "std_library_functions.h"

struct TextWindowManager_0205de24_2;
extern "C" void SetNextTextWindowBGLayer_0205de24(struct TextWindowManager_0205de24_2* windowManager, unsigned char isSubScreen, unsigned char bgIndex);

struct TextWindow_0205d0e0;
struct TextWindowManager_0205d81c;
extern "C" struct TextWindow_0205d0e0* FindTextWindow_0205d81c(struct TextWindowManager_0205d81c* windowManager, int windowId);

extern "C" void BuildBankAmountText_ov003_02169d10(void* bank, void* buffer, int hasFrame);
#if !defined(jpn)
extern "C" void OpenTextWindow_0205d304(void* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins, int font);
#endif

// USA: OpenBankAmountWindow_ov003_02169c3c
extern "C" ARM void OpenBankAmountWindow_ov003_02169c3c(char* bank) {
    SetNextTextWindowBGLayer_0205de24((struct TextWindowManager_0205de24_2*)(bank + Enum_ov003_02169c3c_228), 0, 2);

    *(short*)(bank + Enum_ov003_02169c3c_388) = 0xe;
    *(short*)(bank + Enum_ov003_02169c3c_390) = 7;
    *(short*)(bank + Enum_ov003_02169c3c_392) = 0x11;
    *(short*)(bank + Enum_ov003_02169c3c_394) = 7;
    *(short*)(bank + Enum_ov003_02169c3c_396) = 8;
    *(short*)(bank + Enum_ov003_02169c3c_398) = 0x10;
    *(short*)(bank + Enum_ov003_02169c3c_400) = 0xc;
    *(short*)(bank + Enum_ov003_02169c3c_402) = 0xe;

    bank[Enum_ov003_02169c3c_405] = 2;
    bank[Enum_ov003_02169c3c_409] = 1;
    bank[Enum_ov003_02169c3c_1262] = 3;

    memset(*(void**)(bank + 0x7c), 0, Enum_ov003_02169c3c_2400);
    BuildBankAmountText_ov003_02169d10(bank, *(void**)(bank + 0x7c), 0);
#if defined(jpn)
    OpenTextWindow_0205d304(bank + Enum_ov003_02169c3c_228, *(void**)(bank + 0x7c), 0, 0, 0, 1, 0);
#else
    OpenTextWindow_0205d304(bank + Enum_ov003_02169c3c_228, *(void**)(bank + 0x7c), 0, 0, 0, 0, 0, 1);
#endif

    struct TextWindow_0205d0e0* amountWindow = FindTextWindow_0205d81c((struct TextWindowManager_0205d81c*)(bank + Enum_ov003_02169c3c_228), 2);
    *((unsigned char*)amountWindow + 0xc6) = 0;
}
