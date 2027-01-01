#include <globaldefs.h>
#include "Resource/StringList.h"

struct TextWindowManager_0205de24_2;
struct MenuCursor_0205ba68;
struct TextWindowManager_0205d81c;
struct MenuCursor_0205bacc;
struct Struct_0201099c_3;

struct Struct_ov003_0217dd60 {
    char unknown_0_[0x8];
    int touchCursorPageCount_8_;
    char unknown_c_[0x58 - 0xc];
    int keyCursorPageCount_58_;
    char unknown_5c_[0x68 - 0x5c];
    int keyCursorPage_68_;
    char unknown_6c_[0x94 - 0x6c];
    unsigned char isTouchMenuCursorEnabled_94_;
    unsigned char isKeyMenuCursorEnabled_95_;
    char unknown_96_[0xa0 - 0x96];
    short nextWidth_a0_;
    short nextHeight_a2_;
    short nextX_a4_;
    short nextY_a6_;
    short nextTextX_a8_;
    short nextTextY_aa_;
    short nextCharacterAdvance_ac_;
    short nextLineHeight_ae_;
    char unknown_b0_;
    unsigned char nextWindowId_b1_;
    char unknown_b2_[0xb5 - 0xb2];
    unsigned char isNextWindowTransparent_b5_;
};

#if defined(jpn)
struct Struct_ov003_0217dd60_2 {
    char unknown_0_[0x14];
    unsigned char unknown_14_[0x2c - 0x14];
    unsigned char roomCount_2c_;
    char unknown_2d_;
    unsigned char pageCount_2e_;
    char unknown_2f_[0x8c - 0x2f];
    struct Struct_ov003_0217dd60* pWindowManager_8c_;
    char unknown_90_[0xc8 - 0x90];
    char stringList_c8_[4];
};
#else
struct Struct_ov003_0217dd60_2 {
    char unknown_0_[0x10];
    int windowWidth_10_;
    char unknown_14_[0x18 - 0x14];
    unsigned char roomNumbers_18_[0x30 - 0x18];
    unsigned char roomCount_30_;
    char unknown_31_;
    unsigned char pageCount_32_;
    char unknown_33_[0x90 - 0x33];
    struct Struct_ov003_0217dd60* unknown_90_;
    char unknown_94_[0xcc - 0x94];
    char stringList_cc_[4];
};
#endif

extern "C" void SetNextTextWindowBGLayer_0205de24(struct TextWindowManager_0205de24_2*, unsigned char, unsigned char);
extern "C" void EnableKeyMenuCursor_0205cf04(void*);
extern "C" void EnableTouchMenuCursor_0205cef8(void*);
extern "C" int GetMessageWindow_020421a0();
extern "C" void GetZone3D_02012fe4();
extern "C" void __clear(void* arg0, int arg1);
extern "C" void AppendMenuEntry_02041b70(char* buffer, int entryIndex, const char* text);
extern "C" void AppendText_02042058(char* buffer, const char* text);
extern "C" unsigned char* GetNextTextWindowSlot_0205e00c(struct TextWindowManager_0205d81c* windowManager, int windowId);
extern "C" void SetTextWindowPageNumberShown_02050400(unsigned char* textWindow, int isShown);
extern "C" void SetTextWindowPage_0205042c(unsigned char* textWindow, unsigned char page);
extern "C" void SetTextWindowPageCount_02050440(unsigned char* textWindow, int pageCount);
#if defined(jpn)
struct MessageWindow_020465c0;
extern "C" void OpenTextWindow_0205d304(void* windowManager, char* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins);
extern "C" void ClearMessageParams_02046380(void* window);
extern "C" void SetMessageNumber_020465c0(struct MessageWindow_020465c0*, int, int);
extern "C" void SetMessageNumberWidth_020465f0(unsigned char*, int, unsigned char);
extern "C" void SetMessageNumberAlignment_020465d8(unsigned char*, int, unsigned char);
extern "C" void AppendFontSizeTag_02041d9c(char* buffer, int fontSize);
#else
extern "C" void OpenTextWindow_0205d304(void* windowManager, char* text, int arg2, int isVerticallyCentered, int hasPageArrows, int isSizedToText, int margins, int font);
#endif
extern "C" void SetMenuCursorGrid_0205ba68(struct MenuCursor_0205ba68* cursor, int columnCount, int rowCount, int isRowMajor);
extern "C" void SetMenuCursorItemCount_0205bacc(struct MenuCursor_0205bacc* cursor, int itemCount);

extern const char gMenuEntrySeparatorText_ov003_02180c7f[];

// USA: OpenRoomSelectMenuWindow_ov003_0217dd60
#if defined(jpn)
extern "C" ARM void OpenRoomSelectMenuWindow_ov003_0217dd60(struct Struct_ov003_0217dd60_2* roomSelectMenu) {
    char menuText[0x400];
    GetZone3D_02012fe4();
    struct MessageWindow_020465c0* messageWindow = (struct MessageWindow_020465c0*)GetMessageWindow_020421a0();
    SetNextTextWindowBGLayer_0205de24((struct TextWindowManager_0205de24_2*)roomSelectMenu->pWindowManager_8c_, 0, 1);
    roomSelectMenu->pWindowManager_8c_->nextWindowId_b1_ = 0;
    {
        struct Struct_ov003_0217dd60* sizedWindowManager = roomSelectMenu->pWindowManager_8c_;
        sizedWindowManager->nextWidth_a0_ = 14;
        sizedWindowManager->nextHeight_a2_ = 11;
    }
    {
        struct Struct_ov003_0217dd60* placedWindowManager = roomSelectMenu->pWindowManager_8c_;
        placedWindowManager->nextX_a4_ = 9;
        placedWindowManager->nextY_a6_ = 2;
    }
    {
        struct Struct_ov003_0217dd60* textStartWindowManager = roomSelectMenu->pWindowManager_8c_;
        textStartWindowManager->nextTextX_a8_ = 13;
        textStartWindowManager->nextTextY_aa_ = 6;
    }
    {
        struct Struct_ov003_0217dd60* textSpacingWindowManager = roomSelectMenu->pWindowManager_8c_;
        textSpacingWindowManager->nextCharacterAdvance_ac_ = 10;
        textSpacingWindowManager->nextLineHeight_ae_ = 13;
    }
    roomSelectMenu->pWindowManager_8c_->isNextWindowTransparent_b5_ = 1;
    EnableKeyMenuCursor_0205cf04(roomSelectMenu->pWindowManager_8c_);
    EnableTouchMenuCursor_0205cef8(roomSelectMenu->pWindowManager_8c_);
    int pageEndIndex;
    int i;
    int page = roomSelectMenu->pWindowManager_8c_->keyCursorPage_68_;
    __clear(menuText, 0x400);
    pageEndIndex = (page + 1) * 6;
    if (pageEndIndex > roomSelectMenu->roomCount_2c_) {
        pageEndIndex = roomSelectMenu->roomCount_2c_;
    }
    for (i = page * 6; i < pageEndIndex; i++) {
        const char* roomName = (const char*)((int)((StringList*)((struct Struct_0201099c_3*)roomSelectMenu->stringList_c8_))->GetString((short)(roomSelectMenu->unknown_14_[i] + 100)));
        AppendMenuEntry_02041b70(menuText, i % 6, roomName);
        if (i != pageEndIndex - 1) {
            AppendText_02042058(menuText, gMenuEntrySeparatorText_ov003_02180c7f);
        }
    }
    if (roomSelectMenu->pageCount_2e_ > 1) {
        ClearMessageParams_02046380(messageWindow);
        SetMessageNumber_020465c0(messageWindow, 0, page + 1);
        SetMessageNumber_020465c0(messageWindow, 1, roomSelectMenu->pageCount_2e_);
        SetMessageNumberWidth_020465f0((unsigned char*)messageWindow, 0, 2);
        SetMessageNumberWidth_020465f0((unsigned char*)messageWindow, 1, 2);
        SetMessageNumberAlignment_020465d8((unsigned char*)messageWindow, 0, 1);
        SetMessageNumberAlignment_020465d8((unsigned char*)messageWindow, 1, 0);
        AppendFontSizeTag_02041d9c(menuText, 8);
        AppendText_02042058(menuText, (const char*)((int)((StringList*)((struct Struct_0201099c_3*)roomSelectMenu->stringList_c8_))->GetString(200)));
    }
    if (roomSelectMenu->pageCount_2e_ > 1) {
        OpenTextWindow_0205d304(roomSelectMenu->pWindowManager_8c_, menuText, 0, 0, 1, 1, 0);
    } else {
        OpenTextWindow_0205d304(roomSelectMenu->pWindowManager_8c_, menuText, 0, 0, 0, 1, 0);
    }
    int pageCount = roomSelectMenu->pageCount_2e_;
    struct Struct_ov003_0217dd60* windowManager = roomSelectMenu->pWindowManager_8c_;
    windowManager->touchCursorPageCount_8_ = pageCount;
    windowManager->keyCursorPageCount_58_ = pageCount;
    SetMenuCursorGrid_0205ba68((struct MenuCursor_0205ba68*)((char*)windowManager + 4), 1, 6, 0);
    SetMenuCursorGrid_0205ba68((struct MenuCursor_0205ba68*)((char*)windowManager + 0x54), 1, 6, 0);
    unsigned char roomCount = roomSelectMenu->roomCount_2c_;
    SetMenuCursorItemCount_0205bacc((struct MenuCursor_0205bacc*)((char*)windowManager + 4), roomCount);
    SetMenuCursorItemCount_0205bacc((struct MenuCursor_0205bacc*)((char*)windowManager + 0x54), roomCount);
    windowManager->isTouchMenuCursorEnabled_94_ = 1;
    windowManager->isKeyMenuCursorEnabled_95_ = 1;
}
#else
extern "C" ARM void OpenRoomSelectMenuWindow_ov003_0217dd60(struct Struct_ov003_0217dd60_2* roomSelectMenu) {
    char menuText[0x400];
    GetZone3D_02012fe4();
    GetMessageWindow_020421a0();
    SetNextTextWindowBGLayer_0205de24((struct TextWindowManager_0205de24_2*)roomSelectMenu->unknown_90_, 0, 1);
    int windowWidth = roomSelectMenu->windowWidth_10_;
    roomSelectMenu->unknown_90_->nextWindowId_b1_ = 0;
    short tileWidth = (short)(windowWidth >> 3);
    {
        struct Struct_ov003_0217dd60* sizedWindowManager = roomSelectMenu->unknown_90_;
        sizedWindowManager->nextWidth_a0_ = tileWidth;
        sizedWindowManager->nextHeight_a2_ = 11;
    }
    {
        struct Struct_ov003_0217dd60* placedWindowManager = roomSelectMenu->unknown_90_;
        placedWindowManager->nextX_a4_ = (32 - tileWidth) >> 1;
        placedWindowManager->nextY_a6_ = 2;
    }
    {
        struct Struct_ov003_0217dd60* textStartWindowManager = roomSelectMenu->unknown_90_;
        textStartWindowManager->nextTextX_a8_ = 12;
        textStartWindowManager->nextTextY_aa_ = 6;
    }
    {
        struct Struct_ov003_0217dd60* textSpacingWindowManager = roomSelectMenu->unknown_90_;
        textSpacingWindowManager->nextCharacterAdvance_ac_ = 10;
        textSpacingWindowManager->nextLineHeight_ae_ = 13;
    }
    if (roomSelectMenu->pageCount_32_ > 1) {
        struct Struct_ov003_0217dd60* pagedWindowManager = roomSelectMenu->unknown_90_;
        pagedWindowManager->nextWidth_a0_ = tileWidth;
        pagedWindowManager->nextHeight_a2_ = 12;
    }
    roomSelectMenu->unknown_90_->isNextWindowTransparent_b5_ = 1;
    EnableKeyMenuCursor_0205cf04(roomSelectMenu->unknown_90_);
    EnableTouchMenuCursor_0205cef8(roomSelectMenu->unknown_90_);
    int pageEndIndex;
    int i;
    int page = roomSelectMenu->unknown_90_->keyCursorPage_68_;
    __clear(menuText, 0x400);
    pageEndIndex = (page + 1) * 6;
    if (pageEndIndex > roomSelectMenu->roomCount_30_) {
        pageEndIndex = roomSelectMenu->roomCount_30_;
    }
    for (i = page * 6; i < pageEndIndex; i++) {
        const char* roomName = (const char*)((int)((StringList*)((struct Struct_0201099c_3*)roomSelectMenu->stringList_cc_))->GetString((short)(roomSelectMenu->roomNumbers_18_[i] + 100)));
        AppendMenuEntry_02041b70(menuText, i % 6, roomName);
        if (i != pageEndIndex - 1) {
            AppendText_02042058(menuText, gMenuEntrySeparatorText_ov003_02180c7f);
        }
    }
    if (roomSelectMenu->pageCount_32_ > 1) {
        unsigned char* textWindow = GetNextTextWindowSlot_0205e00c((struct TextWindowManager_0205d81c*)roomSelectMenu->unknown_90_, 0);
        if (textWindow != NULL) {
            SetTextWindowPageNumberShown_02050400(textWindow, 1);
            SetTextWindowPage_0205042c(textWindow, page);
            SetTextWindowPageCount_02050440(textWindow, roomSelectMenu->pageCount_32_);
        }
    }
    if (roomSelectMenu->pageCount_32_ > 1) {
        OpenTextWindow_0205d304(roomSelectMenu->unknown_90_, menuText, 0, 0, 1, 1, 0, 0);
    } else {
        OpenTextWindow_0205d304(roomSelectMenu->unknown_90_, menuText, 0, 0, 0, 1, 0, 0);
    }
    int pageCount = roomSelectMenu->pageCount_32_;
    struct Struct_ov003_0217dd60* windowManager = roomSelectMenu->unknown_90_;
    windowManager->touchCursorPageCount_8_ = pageCount;
    windowManager->keyCursorPageCount_58_ = pageCount;
    SetMenuCursorGrid_0205ba68((struct MenuCursor_0205ba68*)((char*)windowManager + 4), 1, 6, 0);
    SetMenuCursorGrid_0205ba68((struct MenuCursor_0205ba68*)((char*)windowManager + 0x54), 1, 6, 0);
    unsigned char roomCount = roomSelectMenu->roomCount_30_;
    SetMenuCursorItemCount_0205bacc((struct MenuCursor_0205bacc*)((char*)windowManager + 4), roomCount);
    SetMenuCursorItemCount_0205bacc((struct MenuCursor_0205bacc*)((char*)windowManager + 0x54), roomCount);
    windowManager->isTouchMenuCursorEnabled_94_ = 1;
    windowManager->isKeyMenuCursorEnabled_95_ = 1;
}
#endif
