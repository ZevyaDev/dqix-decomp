#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/StringList.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

struct Struct_0201099c_3;

extern "C" int HasCursorFrame_ov000_0217542c(void* battleUI);
extern "C" int AppendFrameTag_02041c08(char* buffer, int entryIndex, int leftMargin, int topMargin, int rightMargin, int bottomMargin);
extern "C" int AppendCursorTag_02041ea4(char* buffer, int entryIndex);
extern "C" void* func_0202ae18(void);
extern "C" int IsLocalWirelessOn_0202b7d8(int* wireless);
extern "C" int GetProtagonistObjectIndex_020100a8(GameState* gameState);
extern "C" int AppendMenuEntry_02041b70(char* buffer, int entryIndex, const char* text);
extern "C" int AppendText_02042058(char* buffer, const char* text);

extern short gBattleMiscMenuStringIds_ov000_021834bc[];

// USA: BuildBattleMiscMenuText_ov000_021775a4
extern "C" ARM void BuildBattleMiscMenuText_ov000_021775a4(void* battleUI, char* textBuffer) {
    if (textBuffer == NULL) return;

#if defined(jpn)
    signed char miscMenuRow = *(signed char*)((char*)battleUI + 0x1f00 + 0xa2);
#else
    signed char miscMenuRow = *(signed char*)((char*)battleUI + 0x1d00 + 0x6a);
#endif
    int entryIndex = 0;

    if (HasCursorFrame_ov000_0217542c(battleUI)) {
        AppendFrameTag_02041c08(textBuffer, miscMenuRow, 8, 5, 5, 5);
    }
    AppendCursorTag_02041ea4(textBuffer, miscMenuRow);

    void* wireless = func_0202ae18();
    int entryCount = 3;
    if (IsLocalWirelessOn_0202b7d8((int*)wireless)) {
        if (GetProtagonistObjectIndex_020100a8(GameState::GetInstance()) == 0) entryCount = 4;
    }

    struct Struct_0201099c_3* stringList = (struct Struct_0201099c_3*)((char*)battleUI + 0xb8);
    for (int i = 0; i < entryCount; i++) {
        int entryText = ((int)((StringList*)(stringList))->GetString(gBattleMiscMenuStringIds_ov000_021834bc[i]));
        AppendMenuEntry_02041b70(textBuffer, entryIndex, (const char*)entryText);
        if (i != entryCount - 1) {
            int separatorText = ((int)((StringList*)(stringList))->GetString(0));
            AppendText_02042058(textBuffer, (const char*)separatorText);
        }
        entryIndex++;
    }
}
