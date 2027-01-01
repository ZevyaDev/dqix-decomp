#include <globaldefs.h>
#include "Resource/GameStrings.h"
#include "Resource/StringList.h"

extern "C" void* CopyPartyCommandMenuOrder_ov000_02174da4(int battleUI, void* commandOrder);
extern "C" int HasCursorFrame_ov000_0217542c(void* battleUI);
extern "C" int AppendFrameTag_02041c08(char* buffer, int entryIndex, int leftMargin, int topMargin, int rightMargin, int bottomMargin);
extern "C" int AppendCursorTag_02041ea4(char* buffer, int entryIndex);
extern "C" int AppendText_02042058(char* buffer, const char* text);
extern "C" int AppendMenuEntry_02041b70(char* buffer, int entryIndex, const char* text);

struct Struct_0201099c_3;

extern short gBattlePartyCommandNameIds_ov000_021834c4[4];

#if defined(jpn)
struct Struct_ov000_021845c6 { char names_0_[4][9]; };
extern const Struct_ov000_021845c6 data_ov000_021845c6;
#endif

// USA: BuildBattlePartyCommandMenuText_ov000_0217737c
extern "C" ARM void BuildBattlePartyCommandMenuText_ov000_0217737c(void* battleUI, char* textBuffer) {
    char* battleUIBytes = (char*)battleUI;
    if (textBuffer == 0) {
        return;
    }
    int commandOrder[4];
    CopyPartyCommandMenuOrder_ov000_02174da4((int)battleUIBytes, commandOrder);
#if defined(jpn)
    int entryCount = 0;
    Struct_ov000_021845c6 commandNames(data_ov000_021845c6);
    signed char commandRow = *(signed char*)(battleUIBytes + 0x1fa1);
#else
    signed char commandRow = *(signed char*)(battleUIBytes + 0x1d69);
#endif
#if !defined(jpn)
    int entryCount = 0;
#endif
    if (HasCursorFrame_ov000_0217542c(battleUIBytes)) {
        AppendFrameTag_02041c08(textBuffer, commandRow, 8, 5, 5, 5);
    }
    AppendCursorTag_02041ea4(textBuffer, commandRow);
    int separatorStringId = 0;
    for (int i = 0; i < 4; i++) {
        int command = commandOrder[i];
        if (command < 0) {
            continue;
        }
        if (entryCount != 0) {
            int separator = ((int)((StringList*)((struct Struct_0201099c_3*)(battleUIBytes + 0xb8)))->GetString(separatorStringId));
            AppendText_02042058(textBuffer, (const char*)separator);
        }
#if defined(jpn)
        char* commandName = commandNames.names_0_[command];
#else
        int commandName = ((int)GetGameString((eGameString)(gBattlePartyCommandNameIds_ov000_021834c4[command])));
#endif
        AppendMenuEntry_02041b70(textBuffer, entryCount, (const char*)commandName);
        entryCount++;
    }
}
