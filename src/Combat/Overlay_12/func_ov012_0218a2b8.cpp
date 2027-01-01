#include <globaldefs.h>


struct StringListEntry_02072a68 {
    short id_0_;
    void* pText_4_;
};

struct StringList_02072a68_2 {
    struct StringListEntry_02072a68* unknown_0_;
    short capacity_4_;
};

extern "C" int GetMessageWindow_020421a0();
extern "C" int AppendHPColorTag_02041dd0(char* buffer, int hpLevel);
extern "C" void* FindStringInList_02072a68(struct StringList_02072a68_2* stringList, int stringId);
extern "C" int AppendMenuEntry_02041b70(char* buffer, int entryIndex, const char* text);
extern "C" int GetTextWidth_020420e8(char* text, int font);
extern "C" int AppendPositionTag_02041a90(char* buffer, int x, int y);
extern "C" int AppendText_02042058(char* buffer, const char* text);
#if defined(jpn)
struct MessageWindow_020465c0;
extern "C" void SetMessageNumber_020465c0(struct MessageWindow_020465c0* window, int index, int number);
extern "C" void SetMessageNumberWidth_020465f0(unsigned char* window, int index, unsigned char width);
extern "C" void SetMessageNumberAlignment_020465d8(unsigned char* window, int index, unsigned char alignment);
extern "C" void AppendFontSizeTag_02041d9c(char* buffer, int fontSize);
#endif

// USA: BuildProfileBirthMonthText_ov012_0218a2b8
extern "C" ARM void BuildProfileBirthMonthText_ov012_0218a2b8(unsigned char* profileMenu, char* buffer) {
    if (buffer == 0) return;
#if defined(jpn)
    struct MessageWindow_020465c0* messageWindow = (struct MessageWindow_020465c0*)GetMessageWindow_020421a0();
    SetMessageNumber_020465c0(messageWindow, 0, profileMenu[0x1456]);
    SetMessageNumberWidth_020465f0((unsigned char*)messageWindow, 0, 2);
    SetMessageNumberAlignment_020465d8((unsigned char*)messageWindow, 0, 1);
    AppendFontSizeTag_02041d9c(buffer, 0xc);
    if (profileMenu[0x1341] == 8) {
        void* activeNumberText = FindStringInList_02072a68((struct StringList_02072a68_2*)(profileMenu + 0x1314), 0x68);
        AppendMenuEntry_02041b70(buffer, 0, (const char*)activeNumberText);
    } else {
        void* inactiveNumberText = FindStringInList_02072a68((struct StringList_02072a68_2*)(profileMenu + 0x1314), 0x65);
        AppendMenuEntry_02041b70(buffer, 0, (const char*)inactiveNumberText);
    }
#else
    GetMessageWindow_020421a0();

    if (profileMenu[0x1371] == 8) {
        AppendHPColorTag_02041dd0(buffer, 4);
    }

    void* monthName = FindStringInList_02072a68((struct StringList_02072a68_2*)(profileMenu + 0x133c), (short)(profileMenu[0x13fe] + 0x13));
    AppendMenuEntry_02041b70(buffer, 0, (const char*)monthName);

    if (profileMenu[0x1371] == 8) {
        AppendHPColorTag_02041dd0(buffer, 0);
    }

    void* heading = FindStringInList_02072a68((struct StringList_02072a68_2*)(profileMenu + 0x133c), 0x29);
    int headingWidth = GetTextWidth_020420e8((char*)heading, 0);
    AppendPositionTag_02041a90(buffer, (0x48 - headingWidth) >> 1, 1);
    AppendText_02042058(buffer, (const char*)heading);
#endif
}
