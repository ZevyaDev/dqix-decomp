#include "Combat/TryApplyElemFields.h"
#include <globaldefs.h>
#include "Resource/StringList.h"
#if defined(jpn)
enum { Enum_ov003_0217dfb4_20=0x10 };
extern "C" void ClearMessageParams_02046380(void*);
struct MessageWindow_020465c0;
extern "C" void SetMessageNumber_020465c0(MessageWindow_020465c0*,int,int);
extern "C" void SetMessageNumberWidth_020465f0(unsigned char*,int,unsigned char);
extern "C" void SetMessageNumberAlignment_020465d8(unsigned char*,int,unsigned char);
extern "C" void AppendFontSizeTag_02041d9c(char*, int);
#else
enum { Enum_ov003_0217dfb4_20=0x14 };
#endif

struct Struct_0205c570;
struct TextWindowManager_0205d81c;
struct TextWindowManager_0205d5d0;
struct Struct_0201099c_3;

struct Struct_ov003_0217dfb4 {
    char unknown_0_[0x68];
    int page_68_;
};

struct Struct_ov003_0217dfb4_2 {
    char unknown_0_[Enum_ov003_0217dfb4_20];
    int cursorChange_14_;
    unsigned char roomNumbers_18_[0x30 - 0x18];
    unsigned char roomCount_30_;
    char unknown_31_;
    unsigned char pageCount_32_;
    char unknown_33_[0x90 - 0x33];
    struct Struct_ov003_0217dfb4* pTextWindows_90_;
    char unknown_94_[0xcc - 0x94];
    char stringList_cc_[4];
};

extern "C" void* GetZone3D_02012fe4(void);
extern "C" int GetMessageWindow_020421a0();
extern "C" void __clear(void* arg0, int arg1);
extern "C" int GetCursorIndex_0205d794(struct Struct_0205c570* windowManager);
extern "C" int AppendFrameTag_02041c08(char* buffer, int entryIndex, int leftMargin, int topMargin, int rightMargin, int bottomMargin);
extern "C" int AppendMenuEntry_02041b70(char* buffer, int entryIndex, const char* text);
extern "C" int AppendText_02042058(char* buffer, const char* text);
extern "C" unsigned char* FindTextWindow_0205d81c(struct TextWindowManager_0205d81c* windowManager, int windowId);
extern "C" void SetTextWindowPageNumberShown_02050400(unsigned char* textWindow, int isShown);
extern "C" void SetTextWindowPage_0205042c(unsigned char* textWindow, unsigned char page);
extern "C" void SetTextWindowPageCount_02050440(unsigned char* textWindow, int pageCount);
extern const char gMenuEntrySeparatorText_ov003_02180c7f[];

// USA: RebuildRoomSelectMenuText_ov003_0217dfb4
extern "C" ARM void RebuildRoomSelectMenuText_ov003_0217dfb4(struct Struct_ov003_0217dfb4_2* roomSelectMenu) {
    char menuText[0x400];
    GetZone3D_02012fe4();
#if defined(jpn)
    int messageWindow = GetMessageWindow_020421a0();
#else
    GetMessageWindow_020421a0();
#endif
    __clear(menuText, 0x400);
    int pageEndIndex;
    int i;
    int page = roomSelectMenu->pTextWindows_90_->page_68_;
    pageEndIndex = (page + 1) * 6;
    if (pageEndIndex > roomSelectMenu->roomCount_30_) {
        pageEndIndex = roomSelectMenu->roomCount_30_;
    }
    if (roomSelectMenu->cursorChange_14_ == 2) {
        AppendFrameTag_02041c08(menuText, GetCursorIndex_0205d794((struct Struct_0205c570*)roomSelectMenu->pTextWindows_90_) % 6, 8, 5, 5, 5);
    }
    for (i = page * 6; i < pageEndIndex; i++) {
        const char* roomName = (const char*)((int)((StringList*)((struct Struct_0201099c_3*)roomSelectMenu->stringList_cc_))->GetString((short)(roomSelectMenu->roomNumbers_18_[i] + 100)));
        AppendMenuEntry_02041b70(menuText, i % 6, roomName);
        if (i != pageEndIndex - 1) {
            AppendText_02042058(menuText, gMenuEntrySeparatorText_ov003_02180c7f);
        }
    }
    if (roomSelectMenu->pageCount_32_ > 1) {
#if defined(jpn)
        ClearMessageParams_02046380((void*)messageWindow);
        SetMessageNumber_020465c0((MessageWindow_020465c0*)messageWindow, 0, page + 1);
        SetMessageNumber_020465c0((MessageWindow_020465c0*)messageWindow, 1, roomSelectMenu->pageCount_32_);
        SetMessageNumberWidth_020465f0((unsigned char*)messageWindow, 0, 2);
        SetMessageNumberWidth_020465f0((unsigned char*)messageWindow, 1, 2);
        SetMessageNumberAlignment_020465d8((unsigned char*)messageWindow, 0, 1);
        SetMessageNumberAlignment_020465d8((unsigned char*)messageWindow, 1, 0);
        AppendFontSizeTag_02041d9c(menuText, 8);
        AppendText_02042058(menuText, (const char*)((int)((StringList*)((Struct_0201099c_3*)roomSelectMenu->stringList_cc_))->GetString(0xc8)));
#else
        unsigned char* textWindow = FindTextWindow_0205d81c((struct TextWindowManager_0205d81c*)roomSelectMenu->pTextWindows_90_, 0);
        if (textWindow != NULL) {
            SetTextWindowPageNumberShown_02050400(textWindow, 1);
            SetTextWindowPage_0205042c(textWindow, page);
            SetTextWindowPageCount_02050440(textWindow, roomSelectMenu->pageCount_32_);
        }
#endif
    }
#if defined(jpn)
    SetTextWindowText_0205d5d0((struct TextWindowManager_0205d5d0*)roomSelectMenu->pTextWindows_90_, 0, (int)menuText, 1);
#else
    SetTextWindowText_0205d5d0((struct TextWindowManager_0205d5d0*)roomSelectMenu->pTextWindows_90_, 0, (int)menuText, 1, 0);
#endif
}
