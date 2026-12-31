#include <globaldefs.h>
#include "Resource/StringList.h"

#if defined(jpn)
#define data_ov000_021834e0 data_ov000_02184560
#endif
struct Struct_0201099c_3;

extern "C" int func_020420e8(const char* arg0, int arg1);
extern "C" int HasCursorFrame_ov000_0217542c(void* battleUI);
extern "C" int AppendFrameTag_02041c08(char* buffer, int entryIndex, int leftMargin, int topMargin, int rightMargin, int bottomMargin);
extern "C" int AppendCursorTag_02041ea4(char* buffer, int entryIndex);
extern "C" int AppendMenuEntry_02041b70(char* buffer, int entryIndex, const char* text);
extern "C" int AppendText_02042058(char* buffer, const char* text);
extern "C" int AppendXPositionTag_02041a28(char* buffer, int x);

extern int data_ov000_021834e0[6];

// USA: BuildBattleTacticsMenuText_ov000_02177ac8
extern "C" ARM void BuildBattleTacticsMenuText_ov000_02177ac8(char* battleUI, char* textBuffer) {
    if (textBuffer == NULL) {
        return;
    }
#if defined(jpn)
    enum { Enum_ov000_02177ac8_7532 = 0x1fa4 };
    int columnWidth = 0x4d;
#else
    enum { Enum_ov000_02177ac8_7532 = 0x1d6c };
    int columnWidth = 0;
#endif
    signed char tacticRow = *(signed char*)(battleUI + Enum_ov000_02177ac8_7532);
#if !defined(jpn)
    for (int i = 0; i < 3; i++) {
        const char* tacticName = (const char*)((int)((StringList*)((struct Struct_0201099c_3*)(battleUI + 0xb8)))->GetString((short)(i + 30014)));
        int textWidth = func_020420e8(tacticName, 0);
        if (columnWidth < textWidth) {
            columnWidth = textWidth;
        }
    }
#endif
    if (HasCursorFrame_ov000_0217542c(battleUI)) {
        AppendFrameTag_02041c08(textBuffer, tacticRow, 8, 5, 5, 5);
    }
    AppendCursorTag_02041ea4(textBuffer, tacticRow);
    for (int i = 0; i < 6; i++) {
        int tactic = data_ov000_021834e0[i];
        AppendMenuEntry_02041b70(textBuffer, tactic, (const char*)((int)((StringList*)((struct Struct_0201099c_3*)(battleUI + 0xb8)))->GetString((short)(tactic + 30014))));
        if (i == 5) {
            break;
        }
        int isRightColumn = i & 1;
        if (isRightColumn) {
            AppendText_02042058(textBuffer, (const char*)((int)((StringList*)((struct Struct_0201099c_3*)(battleUI + 0xb8)))->GetString(0)));
        }
        if (!isRightColumn) {
            AppendXPositionTag_02041a28(textBuffer, columnWidth + 0x20);
        }
    }
}
