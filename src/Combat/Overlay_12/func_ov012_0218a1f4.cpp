#include <globaldefs.h>


struct StringListEntry_02072a68 {
    short id_0_;
    void* pText_4_;
};

struct StringList_02072a68_2 {
    struct StringListEntry_02072a68* unknown_0_;
    short capacity_4_;
};

struct MessageWindow_020465c0 {
    char unknown_0_[0x8b0];
    int numbers_8b0_[0x10];
};

extern "C" int GetMessageWindow_020421a0();
extern "C" void SetMessageNumber_020465c0(struct MessageWindow_020465c0* window, int index, int number);
extern "C" void SetMessageNumberWidth_020465f0(unsigned char* window, int index, unsigned char width);
extern "C" void SetMessageNumberAlignment_020465d8(unsigned char* window, int index, unsigned char alignment);
extern "C" int AppendFontSizeTag_02041d9c(char* buffer, int fontSize);
extern "C" void* FindStringInList_02072a68(struct StringList_02072a68_2* stringList, int stringId);
extern "C" int AppendMenuEntry_02041b70(char* buffer, int entryIndex, const char* text);
extern "C" int GetTextWidth_020420e8(char* text, int font);
extern "C" int AppendPositionTag_02041a90(char* buffer, int x, int y);
extern "C" int AppendText_02042058(char* buffer, const char* text);
#if defined(jpn)
extern "C" int AppendFontSizeTag_02041d9c(char* buffer, int fontSize);
#endif

// USA: BuildProfileBirthDateRightText_ov012_0218a1f4
extern "C" ARM void BuildProfileBirthDateRightText_ov012_0218a1f4(unsigned char* profileMenu, char* buffer) {
    if (buffer == 0) return;

    struct MessageWindow_020465c0* messageWindow = (struct MessageWindow_020465c0*)GetMessageWindow_020421a0();
#if defined(jpn)
    SetMessageNumber_020465c0(messageWindow, 0, profileMenu[0x1457]);
    SetMessageNumberWidth_020465f0((unsigned char*)messageWindow, 0, 2);
    SetMessageNumberAlignment_020465d8((unsigned char*)messageWindow, 0, 1);
    AppendFontSizeTag_02041d9c(buffer, 0xc);
    if (profileMenu[0x1341] == 9) {
        void* activeNumberText = FindStringInList_02072a68((struct StringList_02072a68_2*)(profileMenu + 0x1314), 0x69);
        AppendMenuEntry_02041b70(buffer, 0, (const char*)activeNumberText);
    } else {
        void* inactiveNumberText = FindStringInList_02072a68((struct StringList_02072a68_2*)(profileMenu + 0x1314), 0x66);
        AppendMenuEntry_02041b70(buffer, 0, (const char*)inactiveNumberText);
    }
#else
    SetMessageNumber_020465c0(messageWindow, 0, *(unsigned short*)(profileMenu + 0x13fc));
    SetMessageNumberWidth_020465f0((unsigned char*)messageWindow, 0, 4);
    SetMessageNumberAlignment_020465d8((unsigned char*)messageWindow, 0, 1);

    AppendFontSizeTag_02041d9c(buffer, 0xc);

    int numberStringId = 0x64;
    if (profileMenu[0x1371] == 7) numberStringId = 0x67;
    void* numberText = FindStringInList_02072a68((struct StringList_02072a68_2*)(profileMenu + 0x133c), numberStringId);
    AppendMenuEntry_02041b70(buffer, 0, (const char*)numberText);

    void* heading = FindStringInList_02072a68((struct StringList_02072a68_2*)(profileMenu + 0x133c), 0x2a);
    int headingWidth = GetTextWidth_020420e8((char*)heading, 0);
    AppendPositionTag_02041a90(buffer, (0x60 - headingWidth) >> 1, 1);
    AppendText_02042058(buffer, (const char*)heading);
#endif
}
