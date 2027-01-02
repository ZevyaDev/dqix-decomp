#include <globaldefs.h>
#include "Resource/StringList.h"

struct TextWindowManager_0205de24_2;
extern "C" void SetNextTextWindowBGLayer_0205de24(struct TextWindowManager_0205de24_2* windowManager, unsigned char isSubScreen, unsigned char bgIndex);

extern "C" void* __clear(void* arg0, int arg1);

extern "C" int AppendFrameTag_02041c08(char* buffer, int entryIndex, int leftMargin, int topMargin, int rightMargin, int bottomMargin);

struct Struct_0201099c_3;
extern "C" short BuildGuestMenuText_ov003_0216df38(char* menuText, struct Struct_0201099c_3* stringList, int isInRoyalSuite);

struct TextWindowManager_0205d5d0;
#if defined(jpn)
extern "C" int sprintf(char* buffer, const char* format, ...);
extern "C" int AppendText_02042058(char* buffer, const char* text);
extern char data_ov003_0217ea90[];
extern char data_ov003_0217eaac[];
extern char data_ov003_0217eabf[];
extern char data_ov003_0217ea6f[];
extern "C" int SetTextWindowText_0205d5d0(struct TextWindowManager_0205d5d0* windowManager, int windowId, int text, int isWrappedAtScreenWidth);
#else
extern "C" int SetTextWindowText_0205d5d0(struct TextWindowManager_0205d5d0* windowManager, int windowId, int text, int isWrappedAtScreenWidth, unsigned char font);
#endif

// USA: RefreshGuestMenuWindow_ov003_0216fe74
extern "C" ARM void RefreshGuestMenuWindow_ov003_0216fe74(char* guestList, int isInRoyalSuite, int menuCursorIndex, int entryIndex) {
    char* windowManager = *(char**)(guestList + 0x3c);
    if (windowManager == 0) {
        return;
    }
    SetNextTextWindowBGLayer_0205de24((struct TextWindowManager_0205de24_2*)windowManager, 0, 1);

    (*(char**)(guestList + 0x3c))[0xb1] = 0;

    windowManager = *(char**)(guestList + 0x3c);
    *(short*)(windowManager + 0xa0) = 0x11;
    *(short*)(windowManager + 0xa2) = 9;

    windowManager = *(char**)(guestList + 0x3c);
    *(short*)(windowManager + 0xa4) = 6;
    *(short*)(windowManager + 0xa6) = 6;

    windowManager = *(char**)(guestList + 0x3c);
#if defined(jpn)
    *(short*)(windowManager + 0xa8) = 0;
#else
    *(short*)(windowManager + 0xa8) = 0xc;
#endif
    *(short*)(windowManager + 0xaa) = 0xe;

    windowManager = *(char**)(guestList + 0x3c);
    *(short*)(windowManager + 0xac) = 0xa;
    *(short*)(windowManager + 0xae) = 0x10;

    (*(char**)(guestList + 0x3c))[0xb5] = 1;

#if defined(jpn)
    char menuText[0x200];
    char entryText[0x80];
    __clear(menuText, 0x200);
    __clear(entryText, 0x80);

    if (entryIndex != -1) {
        AppendFrameTag_02041c08(menuText, entryIndex, 8, 5, 5, 5);
    }

    if (isInRoyalSuite) {
        sprintf(entryText, data_ov003_0217ea90, ((StringList*)((struct Struct_0201099c_3*)(guestList + 0xdc)))->GetString(6));
    } else {
        sprintf(entryText, data_ov003_0217ea90, ((StringList*)((struct Struct_0201099c_3*)(guestList + 0xdc)))->GetString(5));
    }
    AppendText_02042058(menuText, entryText);
    sprintf(entryText, data_ov003_0217eaac, ((StringList*)((struct Struct_0201099c_3*)(guestList + 0xdc)))->GetString(7));
    AppendText_02042058(menuText, entryText);
    sprintf(entryText, data_ov003_0217eabf, data_ov003_0217ea6f);
    AppendText_02042058(menuText, entryText);

    SetTextWindowText_0205d5d0((struct TextWindowManager_0205d5d0*)*(char**)(guestList + 0x3c), 0, (int)menuText, 1);
#else
    char menuText[0x200];
    __clear(menuText, 0x200);

    if (entryIndex != -1) {
        AppendFrameTag_02041c08(menuText, entryIndex, 8, 5, 5, 5);
    }

    short tileWidth = BuildGuestMenuText_ov003_0216df38(menuText, (struct Struct_0201099c_3*)(guestList + 0xdc), isInRoyalSuite);

    windowManager = *(char**)(guestList + 0x3c);
    *(short*)(windowManager + 0xa4) = (short)((0x20 - tileWidth) >> 1);
    *(short*)(windowManager + 0xa6) = 6;

    windowManager = *(char**)(guestList + 0x3c);
    *(short*)(windowManager + 0xa0) = tileWidth;
    *(short*)(windowManager + 0xa2) = 9;

    SetTextWindowText_0205d5d0((struct TextWindowManager_0205d5d0*)*(char**)(guestList + 0x3c), 0, (int)menuText, 1, 0);
#endif
}
