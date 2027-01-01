#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

#if defined(jpn)
#include <globaldefs.h>
#include "GameState/GameState.h"

struct StringList_02072a68_2;
struct MenuCursor_0205c508;
struct MessageWindow_020465c0;
struct Struct_ov012_02189af4 {
    int unknown_0_;
    int pageCount_4_;
    int unknown_8_;
    int unknown_c_;
    int unknown_10_;
    int page_14_;
};

struct Struct_ov012_02189af4_2 {
    unsigned char unknown_0_[0x54];
    Struct_ov012_02189af4 unknown_54_;
    Struct_ov012_02189af4* inline_ov012_02189af4_3() { return &unknown_54_; }
};

extern "C" void AppendFrameTag_02041c08(char*, int, int, int, int, int);
extern "C" int AppendCursorTag_02041ea4(char*, int);
extern "C" void* GetMessageWindow_020421a0();
extern "C" void GetMenuCursorPageRange_0205c508(MenuCursor_0205c508*, int*, int*);
extern "C" int AppendText_02042058(char*, const char*);
extern "C" const char* FindStringInList_02072a68(StringList_02072a68_2*, int);
extern "C" int AppendMenuEntry_02041b70(char*, int, const char*);
extern "C" int AppendXPositionTag_02041a28(char*, int);
extern "C" void ClearMessageParams_02046380(void*);
extern "C" void SetMessageNumber_020465c0(MessageWindow_020465c0*, int, int);
extern "C" void SetMessageNumberWidth_020465f0(unsigned char*, int, unsigned char);
extern "C" void SetMessageNumberAlignment_020465d8(unsigned char*, int, unsigned char);
extern "C" void AppendFontSizeTag_02041d9c(char*, int);
extern "C" void func_0202ae18();

struct Struct_ov012_021884f4 {
    unsigned short dqLocationCount_0_0_ : 5;
    unsigned short accoladeCount_0_5_ : 11;
};

extern "C" ARM void BuildProfileDQLocationText_ov012_02189dfc(char* profileMenu, char* buffer, int hasFrame) {
    if (!buffer) return;
    int cursorEntryIndex = *(int*)(profileMenu + 0x143c) % 9;
    if (hasFrame)
        AppendFrameTag_02041c08(buffer, cursorEntryIndex, 8, 5, 5, 5);
    AppendCursorTag_02041ea4(buffer, cursorEntryIndex);
    void* messageWindow = GetMessageWindow_020421a0();
    int i;
    Struct_ov012_02189af4* cursor = ((Struct_ov012_02189af4_2*)(profileMenu + 0x90))->inline_ov012_02189af4_3();
    int page = cursor->page_14_;
    int pageCount = cursor->pageCount_4_;
    int pageStartIndex, pageEndIndex;
    GetMenuCursorPageRange_0205c508((MenuCursor_0205c508*)cursor, &pageStartIndex, &pageEndIndex);
    for (i = pageStartIndex; i < pageEndIndex; ++i) {
        if (i != pageStartIndex)
            AppendText_02042058(buffer, *(const char**)(profileMenu + 0x1348));
        const char* locationName = FindStringInList_02072a68((StringList_02072a68_2*)(profileMenu + 0x1314), (short)((*(signed char**)(profileMenu + 0x1418))[i] + 10000));
        AppendMenuEntry_02041b70(buffer, i % 9, locationName);
    }
    if (((Struct_ov012_021884f4*)(profileMenu + 0x141c))->dqLocationCount_0_0_ > 9) {
        ClearMessageParams_02046380(messageWindow);
        SetMessageNumber_020465c0((MessageWindow_020465c0*)messageWindow, 0, page + 1);
        SetMessageNumber_020465c0((MessageWindow_020465c0*)messageWindow, 1, pageCount);
        SetMessageNumberWidth_020465f0((unsigned char*)messageWindow, 0, 2);
        SetMessageNumberWidth_020465f0((unsigned char*)messageWindow, 1, 2);
        SetMessageNumberAlignment_020465d8((unsigned char*)messageWindow, 0, 1);
        SetMessageNumberAlignment_020465d8((unsigned char*)messageWindow, 1, 0);
        AppendFontSizeTag_02041d9c(buffer, 8);
        AppendText_02042058(buffer, FindStringInList_02072a68((StringList_02072a68_2*)(profileMenu + 0x1314), 0x6b));
    }
}

#else
#include <globaldefs.h>

struct MenuCursor_0205c508;
struct StringList_02072a68_2;

struct Struct_ov012_02189dfc
{
    int unknown_0_;
    int pageCount_4_;
    int unknown_8_[6];
};

struct Struct_01ff91ac_15
{
    char unknown_0_[0x54];
    Struct_ov012_02189dfc keyCursor_54_;
    char unknown_74_[0x133c - 0xac - 0x74];

    Struct_ov012_02189dfc* inline_ov012_02189dfc() { return &keyCursor_54_; }
};

struct Struct_ov012_02189dfc_2
{
    char unknown_0_[0xac];
    Struct_01ff91ac_15 windowManager_ac_;
    char stringList_133c_[0x1378 - 0x133c];
    const char* pNewline_1378_;
    char unknown_137c_[0x13c0 - 0x137c];
    signed char* pDQLocationIds_13c0_;
    unsigned short dqLocationCount_13c4_0_ : 5;
    unsigned short unknown_13c4_5_ : 11;
    char unknown_13c6_[0x13d8 - 0x13c6];
    int cursorIndices_13d8_[6];

    Struct_01ff91ac_15* inline_ov012_02189dfc_2() { return &windowManager_ac_; }
};

extern "C" void AppendFrameTag_02041c08(char* buffer, int entryIndex, int leftMargin, int topMargin, int rightMargin, int bottomMargin);
extern "C" void AppendCursorTag_02041ea4(char* buffer, int entryIndex);
extern "C" void* GetMessageWindow_020421a0();
extern "C" void GetMenuCursorPageRange_0205c508(MenuCursor_0205c508* cursor, int* outPageStartIndex, int* outPageEndIndex);
extern "C" void AppendText_02042058(char* buffer, const char* text);
extern "C" const char* FindStringInList_02072a68(StringList_02072a68_2* stringList, int stringId);
extern "C" void AppendMenuEntry_02041b70(char* buffer, int entryIndex, const char* text);
extern "C" void AppendPositionTag_02041a90(char* buffer, int x, int y);
extern "C" void SetProfileWindowPageNumber_ov012_021842a0(Struct_ov012_02189dfc_2* profileMenu, int windowId, int page, int pageCount);

extern "C" const char gSpaceText_ov012_0218b310[];

// USA: BuildProfileDQLocationText_ov012_02189dfc
extern "C" ARM void BuildProfileDQLocationText_ov012_02189dfc(Struct_ov012_02189dfc_2* profileMenu, char* buffer, int hasFrame)
{
    if (buffer == 0)
        return;

    int cursorEntryIndex = profileMenu->cursorIndices_13d8_[3] % 9;
    if (hasFrame)
        AppendFrameTag_02041c08(buffer, cursorEntryIndex, 8, 5, 5, 5);
    AppendCursorTag_02041ea4(buffer, cursorEntryIndex);
    GetMessageWindow_020421a0();
    int i;
    Struct_ov012_02189dfc* cursor = profileMenu->inline_ov012_02189dfc_2()->inline_ov012_02189dfc();
    int page = cursor->unknown_8_[3];
    int pageCount = cursor->pageCount_4_;
    int pageStartIndex;
    int pageEndIndex;
    GetMenuCursorPageRange_0205c508((MenuCursor_0205c508*)cursor, &pageStartIndex, &pageEndIndex);
    for (i = pageStartIndex; i < pageEndIndex; i++)
    {
        if (i != pageStartIndex)
            AppendText_02042058(buffer, profileMenu->pNewline_1378_);
        AppendMenuEntry_02041b70(buffer, i % 9, FindStringInList_02072a68((StringList_02072a68_2*)profileMenu->stringList_133c_, (short)(profileMenu->pDQLocationIds_13c0_[i] + 10000)));
    }
    if (profileMenu->dqLocationCount_13c4_0_ > 9)
    {
        SetProfileWindowPageNumber_ov012_021842a0(profileMenu, 5, page, pageCount);
        AppendPositionTag_02041a90(buffer, 0x2a, 0x94);
        AppendText_02042058(buffer, gSpaceText_ov012_0218b310);
    }
}

#endif
