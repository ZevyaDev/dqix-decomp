#include <globaldefs.h>
#include "Resource/StringList.h"

struct Struct_0201099c_3;

extern "C" int GetTextWidth_020420e8(const char* text, int font);
extern "C" int AppendFrameTag_02041c08(char* buffer, int entryIndex, int leftMargin, int topMargin, int rightMargin, int bottomMargin);
extern "C" int AppendCursorTag_02041ea4(char* buffer, int entryIndex);
extern "C" int AppendXPositionTag_02041a28(char* buffer, int x);
extern "C" int AppendTitleTag_02041fac(char* buffer, int title, int lineY);
extern "C" int AppendMenuEntry_02041b70(char* buffer, int entryIndex, const char* text);
extern "C" int AppendText_02042058(char* buffer, const char* text);

// USA: BuildSetTacticsWindowText_ov002_0215fbd4
#if defined(jpn)
extern "C" ARM void BuildSetTacticsWindowText_ov002_0215fbd4(char* menu, char* buffer, int hasFrame) {
    if (buffer == NULL) return;

    int var0 = *(short*)(menu + 0x1a00 + 0xcc);
    short nextStringId = 0x109c;

    if (hasFrame) {
        AppendFrameTag_02041c08(buffer, var0, 8, 5, 5, 5);
    }
    AppendCursorTag_02041ea4(buffer, var0);

    AppendXPositionTag_02041a28(buffer, 0xf);
    struct Struct_0201099c_3* stringList = (struct Struct_0201099c_3*)(menu + 0x8);
    var0 = ((int)((StringList*)(stringList))->GetString(0x109a));
    AppendTitleTag_02041fac(buffer, var0, 0x10);

    char* separatorBase;
    int i;
    i = 0;
    for (; i < 6; i++) {
        separatorBase = menu + 0x1000;
        short stringId = nextStringId;
        nextStringId++;
        int tacticName = ((int)((StringList*)(stringList))->GetString(stringId));
        AppendMenuEntry_02041b70(buffer, i, (const char*)tacticName);
        if (i != 5) {
            AppendText_02042058(buffer, *(char**)(separatorBase + 0xaa4));
        }
    }
}
#else
extern "C" ARM void BuildSetTacticsWindowText_ov002_0215fbd4(char* menu, char* buffer, int hasFrame) {
    if (buffer == NULL) return;

    int var7 = *(short*)(menu + 0x1c00 + 0x4);
    short nextStringId = 0x109c;

    if (hasFrame) {
        AppendFrameTag_02041c08(buffer, var7, 8, 5, 5, 5);
    }
    AppendCursorTag_02041ea4(buffer, var7);

    struct Struct_0201099c_3* stringList = (struct Struct_0201099c_3*)(menu + 0x20);
    var7 = ((int)((StringList*)(stringList))->GetString(0x109a));
    int titleWidth = GetTextWidth_020420e8((const char*)var7, 0);
    AppendXPositionTag_02041a28(buffer, (0x78 - titleWidth) >> 1);
    AppendTitleTag_02041fac(buffer, var7, 0x10);

    char* separatorBase;
    int i;
    i = 0;
    separatorBase = menu + 0x1000;
    for (; i < 6; i++) {
        short stringId = nextStringId;
        nextStringId++;
        int tacticName = ((int)((StringList*)(stringList))->GetString(stringId));
        AppendMenuEntry_02041b70(buffer, i, (const char*)tacticName);
        if (i != 5) {
            AppendText_02042058(buffer, *(char**)(separatorBase + 0xbdc));
        }
    }
}
#endif
