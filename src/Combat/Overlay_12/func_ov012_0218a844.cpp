#if defined(jpn)
#define LOW_REGION(j, u) (j)
#else
#define LOW_REGION(j, u) (u)
#endif
#include <globaldefs.h>
#include "Resource/StringList.h"

struct MenuCursor_0205c508;
struct Struct_0201099c_3;

struct Struct_ov012_0218a844
{
    int unknown_0_;
    int pageCount_4_;
    int unknown_8_[6];
};

struct Struct_0201099c_22
{
    char unknown_0_[0x54];
    Struct_ov012_0218a844 keyCursor_54_;
    char unknown_74_[LOW_REGION(0x128c, 0x1298) - 0x74];

    Struct_ov012_0218a844* inline_ov012_0218a844() { return &keyCursor_54_; }
};

struct Struct_ov012_0218a844_2
{
    char unknown_0_[LOW_REGION(0x90, 0xac)];
    Struct_0201099c_22 windowManager_ac_;
    char accoladeNames_1344_[LOW_REGION(0x1348, 0x1378) - LOW_REGION(0x131c, 0x1344)];
    const char* pNewline_1378_;
    char unknown_137c_[LOW_REGION(0x1420, 0x13c8) - LOW_REGION(0x134c, 0x137c)];
    short* pAccoladeIds_13c8_;
    char unknown_13cc_[LOW_REGION(0x1448, 0x13f0) - LOW_REGION(0x1424, 0x13cc)];
    int cursorIndex_13f0_;

    Struct_0201099c_22* inline_ov012_0218a844_2() { return &windowManager_ac_; }
};

extern "C" void AppendFrameTag_02041c08(char* buffer, int entryIndex, int leftMargin, int topMargin, int rightMargin, int bottomMargin);
extern "C" void AppendCursorTag_02041ea4(char* buffer, int entryIndex);
extern "C" void* GetMessageWindow_020421a0();
extern "C" void GetMenuCursorPageRange_0205c508(MenuCursor_0205c508* cursor, int* outPageStartIndex, int* outPageEndIndex);
extern "C" void AppendText_02042058(char* buffer, const char* text);
extern "C" void AppendXPositionTag_02041a28(char* buffer, int x);
extern "C" void AppendMenuEntry_02041b70(char* buffer, int entryIndex, const char* text);
extern "C" void AppendPositionTag_02041a90(char* buffer, int x, int y);
#if !defined(jpn)
extern "C" void SetProfileWindowPageNumber_ov012_021842a0(Struct_ov012_0218a844_2* profileMenu, int windowId, int page, int pageCount);

extern "C" const char gSpaceText_ov012_0218b310[];
#endif

#if defined(jpn)
struct MessageWindow_020465c0;
struct StringList_02072a68_2;
extern "C" void ClearMessageParams_02046380(void*);
extern "C" void SetMessageNumber_020465c0(MessageWindow_020465c0*, int, int);
extern "C" void SetMessageNumberWidth_020465f0(unsigned char*, int, unsigned char);
extern "C" void SetMessageNumberAlignment_020465d8(unsigned char*, int, unsigned char);
extern "C" void AppendFontSizeTag_02041d9c(char*, int);
extern "C" const char* FindStringInList_02072a68(StringList_02072a68_2*, int);
#endif

// USA: BuildProfileAccoladeText_ov012_0218a844
extern "C" ARM void BuildProfileAccoladeText_ov012_0218a844(Struct_ov012_0218a844_2* profileMenu, char* buffer, int hasFrame)
{
    if (buffer == 0)
        return;

    int cursorEntryIndex = profileMenu->cursorIndex_13f0_ & 0xf;
    if (hasFrame)
        AppendFrameTag_02041c08(buffer, cursorEntryIndex, 8, 5, 5, 5);
    AppendCursorTag_02041ea4(buffer, cursorEntryIndex);
#if defined(jpn)
    void* messageWindow = GetMessageWindow_020421a0();
#else
    GetMessageWindow_020421a0();
#endif
    int i;
    Struct_ov012_0218a844* cursor = profileMenu->inline_ov012_0218a844_2()->inline_ov012_0218a844();
    int page = cursor->unknown_8_[3];
    int pageCount = cursor->pageCount_4_;
    int pageStartIndex;
    int pageEndIndex;
    GetMenuCursorPageRange_0205c508((MenuCursor_0205c508*)cursor, &pageStartIndex, &pageEndIndex);
    for (i = pageStartIndex; i < pageEndIndex; i++)
    {
        if (i % 2 == 0)
        {
            if (i != pageStartIndex)
                AppendText_02042058(buffer, profileMenu->pNewline_1378_);
        }
        else
        {
            AppendXPositionTag_02041a28(buffer, LOW_REGION(0x7c, 0x88));
        }
        AppendMenuEntry_02041b70(buffer, i & 0xf, ((StringList*)((Struct_0201099c_3*)profileMenu->accoladeNames_1344_))->GetString(profileMenu->pAccoladeIds_13c8_[i]));
    }
    if (pageCount > 1)
    {
#if defined(jpn)
        ClearMessageParams_02046380(messageWindow);
        SetMessageNumber_020465c0((MessageWindow_020465c0*)messageWindow, 0, page + 1);
        SetMessageNumber_020465c0((MessageWindow_020465c0*)messageWindow, 1, pageCount);
        SetMessageNumberWidth_020465f0((unsigned char*)messageWindow, 0, 2);
        SetMessageNumberWidth_020465f0((unsigned char*)messageWindow, 1, 2);
        SetMessageNumberAlignment_020465d8((unsigned char*)messageWindow, 0, 1);
        SetMessageNumberAlignment_020465d8((unsigned char*)messageWindow, 1, 0);
        AppendFontSizeTag_02041d9c(buffer, 8);
        AppendText_02042058(buffer, FindStringInList_02072a68((StringList_02072a68_2*)((char*)profileMenu + 0x1314), 0x7a));
#else
        SetProfileWindowPageNumber_ov012_021842a0(profileMenu, 12, page, pageCount);
        AppendPositionTag_02041a90(buffer, 0x56, 0x94);
        AppendText_02042058(buffer, gSpaceText_ov012_0218b310);
#endif
    }
}
