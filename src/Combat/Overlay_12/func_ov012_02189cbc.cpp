#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov012_02189cbc_5088 = 0x1438, Enum_ov012_02189cbc_4924 = 0x1314, Enum_ov012_02189cbc_4984 = 0x1348 };
#else
enum { Enum_ov012_02189cbc_5088 = 0x13e0, Enum_ov012_02189cbc_4924 = 0x133c, Enum_ov012_02189cbc_4984 = 0x1378 };
#endif

extern "C" ARM int AppendFrameTag_02041c08(char* buffer, int entryIndex, int leftMargin, int topMargin, int rightMargin, int bottomMargin);
extern "C" ARM int AppendCursorTag_02041ea4(char* buffer, int entryIndex);
extern "C" ARM int AppendMenuEntry_02041b70(char* buffer, int entryIndex, const char* text);
extern "C" ARM int AppendText_02042058(char* buffer, const char* text);

struct StringList_02072a68_2;
extern "C" void* FindStringInList_02072a68(struct StringList_02072a68_2* stringList, int stringId);

// USA: BuildProfileContinentText_ov012_02189cbc
extern "C" ARM void BuildProfileContinentText_ov012_02189cbc(char* profileMenu, char* buffer, int hasFrame) {
    if (buffer == 0) return;

    int cursorIndex = *(int*)(profileMenu + Enum_ov012_02189cbc_5088);
    if (hasFrame != 0) {
        AppendFrameTag_02041c08(buffer, cursorIndex, 8, 5, 5, 5);
    }
    AppendCursorTag_02041ea4(buffer, cursorIndex);

    int i;
    for (i = 0; i < 8; i++) {
        if (i != 0) {
            AppendText_02042058(buffer, *(const char**)(profileMenu + Enum_ov012_02189cbc_4984));
        }
        const char* continentName = (const char*)FindStringInList_02072a68((struct StringList_02072a68_2*)(profileMenu + Enum_ov012_02189cbc_4924), (short)(i + 0x27d8));
        AppendMenuEntry_02041b70(buffer, i, continentName);
    }
}
