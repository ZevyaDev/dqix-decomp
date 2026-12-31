#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#if defined(jpn)
extern char data_ov012_0218bfdf[];
#endif
#include <globaldefs.h>

struct StringListEntry_02072a68 {
    short id_0_;
    void* pText_4_;
};

struct StringList_02072a68_2 {
    struct StringListEntry_02072a68* unknown_0_;
    short capacity_4_;
};

extern "C" int AppendFrameTag_02041c08(char* buffer, int entryIndex, int leftMargin, int topMargin, int rightMargin, int bottomMargin);
extern "C" int AppendCursorTag_02041ea4(char* buffer, int entryIndex);
extern "C" void* FindStringInList_02072a68(struct StringList_02072a68_2* stringList, int stringId);
extern "C" int AppendMenuEntry_02041b70(char* buffer, int entryIndex, const char* text);
extern "C" int AppendText_02042058(char* buffer, const char* text);
extern "C" int AppendTextColorTag_02041e70(char* buffer, int colorIndex);

// USA: BuildProfileTitleCategoryWindowText_ov012_0218a4b0
extern "C" ARM void BuildProfileTitleCategoryWindowText_ov012_0218a4b0(unsigned char* profileMenu, char* buffer, int hasFrame) {
    if (buffer == 0) return;

    int cursorIndex = *(int*)(profileMenu + R(0x1440,0x13e8));
    if (hasFrame != 0) {
        AppendFrameTag_02041c08(buffer, cursorIndex, 8, 5, 5, 5);
    }
    AppendCursorTag_02041ea4(buffer, cursorIndex);

    void* occupationsLabel = FindStringInList_02072a68((struct StringList_02072a68_2*)(profileMenu + R(0x1314,0x133c)), 0xa);
    AppendMenuEntry_02041b70(buffer, 0, (const char*)occupationsLabel);

    AppendText_02042058(buffer, *(char**)(profileMenu + R(0x1348,0x1378)));

    unsigned short packedCounts = *(unsigned short*)(profileMenu + R(0x141c,0x13c4));
    unsigned int accoladeCount = ((unsigned int)packedCounts << 16) >> 21;
    if (accoladeCount == 0) {
#if defined(jpn)
        AppendText_02042058(buffer, data_ov012_0218bfdf);
#else
        AppendTextColorTag_02041e70(buffer, 3);
#endif
    }

    void* accoladesLabel = FindStringInList_02072a68((struct StringList_02072a68_2*)(profileMenu + R(0x1314,0x133c)), 0xb);
    AppendMenuEntry_02041b70(buffer, 1, (const char*)accoladesLabel);
}
