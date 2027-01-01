#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov003_0216997c_228 = 0xe0 };
enum { Enum_ov003_0216997c_388 = 0x180 };
enum { Enum_ov003_0216997c_390 = 0x182 };
enum { Enum_ov003_0216997c_392 = 0x184 };
enum { Enum_ov003_0216997c_394 = 0x186 };
enum { Enum_ov003_0216997c_396 = 0x188 };
enum { Enum_ov003_0216997c_398 = 0x18a };
enum { Enum_ov003_0216997c_400 = 0x18c };
enum { Enum_ov003_0216997c_402 = 0x18e };
enum { Enum_ov003_0216997c_405 = 0x191 };
enum { Enum_ov003_0216997c_409 = 0x195 };
enum { Enum_ov003_0216997c_1261 = 0x4e9 };
enum { Enum_ov003_0216997c_2400 = 0x800 };
#else
enum { Enum_ov003_0216997c_228 = 0xe4 };
enum { Enum_ov003_0216997c_388 = 0x184 };
enum { Enum_ov003_0216997c_390 = 0x186 };
enum { Enum_ov003_0216997c_392 = 0x188 };
enum { Enum_ov003_0216997c_394 = 0x18a };
enum { Enum_ov003_0216997c_396 = 0x18c };
enum { Enum_ov003_0216997c_398 = 0x18e };
enum { Enum_ov003_0216997c_400 = 0x190 };
enum { Enum_ov003_0216997c_402 = 0x192 };
enum { Enum_ov003_0216997c_405 = 0x195 };
enum { Enum_ov003_0216997c_409 = 0x199 };
enum { Enum_ov003_0216997c_1261 = 0x4ed };
enum { Enum_ov003_0216997c_2400 = 0x960 };
#endif

#if defined(jpn)
extern "C" void OpenTextWindow_0205d304(void*, void*, int, int, int, int, int);
#endif
#include "std_library_functions.h"
#include "Resource/StringList.h"

struct TextWindowManager_0205de24_2;
extern "C" ARM void SetNextTextWindowBGLayer_0205de24(struct TextWindowManager_0205de24_2* windowManager, unsigned char isSubScreen, unsigned char bgIndex);

struct Struct_0201099c_3;
extern "C" int GetTextWidth_020420e8(char* text, int font);
extern "C" void BuildBankMenuText_ov003_02169a84(char* bank, char* buffer, int hasFrame);
#if !defined(jpn)
extern "C" void OpenTextWindow_0205d304(void* windowManager, void* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins, int font);
#endif

// USA: OpenBankMenuWindow_ov003_0216997c
extern "C" ARM void OpenBankMenuWindow_ov003_0216997c(void* bank) {
    char* bankBytes = (char*)bank;
    SetNextTextWindowBGLayer_0205de24((struct TextWindowManager_0205de24_2*)(bankBytes + Enum_ov003_0216997c_228), 0, 2);

#if defined(jpn)
    int width = 8;
#else
    struct Struct_0201099c_3* stringList = (struct Struct_0201099c_3*)(bankBytes + 0x64);
    short maxTextWidth = 0;
    for (int i = 0; i < 3; i++) {
        int entryText = ((int)((StringList*)(stringList))->GetString((short)i));
        short textWidth = (short)GetTextWidth_020420e8((char*)entryText, 0);
        if (maxTextWidth < textWidth) maxTextWidth = textWidth;
    }

    int width = ((maxTextWidth + 0x18) << 13) >> 16;
#endif
    *(short*)(bankBytes + Enum_ov003_0216997c_388) = width;
    *(short*)(bankBytes + Enum_ov003_0216997c_390) = 6;
    *(short*)(bankBytes + Enum_ov003_0216997c_392) = 0x1f - width;
    *(short*)(bankBytes + Enum_ov003_0216997c_394) = 2;
    *(short*)(bankBytes + Enum_ov003_0216997c_396) = 0xc;
    *(short*)(bankBytes + Enum_ov003_0216997c_398) = 8;
    *(short*)(bankBytes + Enum_ov003_0216997c_400) = 0xa;
    *(short*)(bankBytes + Enum_ov003_0216997c_402) = 0xe;

    *(unsigned char*)(bankBytes + Enum_ov003_0216997c_405) = 1;
    *(unsigned char*)(bankBytes + Enum_ov003_0216997c_409) = 1;
    *(unsigned char*)(bankBytes + Enum_ov003_0216997c_1261) = 0;

    memset(*(char**)(bankBytes + 0x7c), 0, Enum_ov003_0216997c_2400);
    BuildBankMenuText_ov003_02169a84(bankBytes, *(char**)(bankBytes + 0x7c), 0);
#if defined(jpn)
    OpenTextWindow_0205d304(bankBytes + Enum_ov003_0216997c_228, *(char**)(bankBytes + 0x7c), 0, 1, 0, 1, 0);
#else
    OpenTextWindow_0205d304(bankBytes + Enum_ov003_0216997c_228, *(char**)(bankBytes + 0x7c), 0, 1, 0, 1, 0, 0);
#endif
}
