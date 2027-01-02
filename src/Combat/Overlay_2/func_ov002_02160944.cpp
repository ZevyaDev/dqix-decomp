#include "GameState/GameState.h"
#include <globaldefs.h>
#include "Resource/StringList.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

#if defined(jpn)
struct Struct_0201099c_3;
extern "C" int AppendFrameTag_02041c08(char *buffer, int entryIndex, int leftMargin, int topMargin, int rightMargin, int bottomMargin);
extern "C" int AppendCursorTag_02041ea4(char *buffer, int entryIndex);
extern "C" int AppendXPositionTag_02041a28(char *buffer, int x);
extern "C" int AppendTitleTag_02041fac(char *buffer, int title, int lineY);
extern "C" int AppendPositionTag_02041a90(char *buffer, int x, int y);
extern "C" int AppendHorizontalLineTag_02041cc0(char *arg0, int arg1);
extern "C" int AppendTextColorTag_02041e70(char *buffer, int colorIndex);
extern "C" int AppendMenuEntry_02041b70(char *buffer, int entryIndex, const char *text);
extern "C" int AppendText_02042058(char *buffer, const char *text);
extern "C" int GetProtagonistObjectIndex_020100a8(GameState *gameState);
extern "C" unsigned char *func_02053c6c(unsigned char *gameObject);
extern "C" int GetPartyMemberTextColor_ov002_02159774(void *menu, int memberIndex, int isTargetWindow, int isWirelessStatusChecked, int isPairedZoneAllowed);

// JPN: BuildTacticsWindowText_ov002_0215f8b8
extern "C" ARM void BuildTacticsWindowText_ov002_0215f8b8(unsigned char *menu, char *buffer, int arg2) {
    if (buffer == NULL) return;

    int cursorIndex = *(short *) (menu + 0x1a00 + 0xca);
    if (arg2) {
        AppendFrameTag_02041c08(buffer, cursorIndex, 8, 5, 5, 5);
    }
    AppendCursorTag_02041ea4(buffer, cursorIndex);
    AppendXPositionTag_02041a28(buffer, 0x5a);
    int text = ((int)((StringList*)((struct Struct_0201099c_3 *) (menu + 8)))->GetString(0xfa2));
    AppendTitleTag_02041fac(buffer, text, 0xf);

    int entryIndex = 0;
    GameState *gameState = GameState::GetInstance();
    unsigned char memberCount = *(menu + 0x1000 + 0xb37);
    signed char *memberList = (signed char *) (menu + 0x1b00 + 0x32);
    int positionEntryIndex = memberCount + 1;
    int colorEntryIndex = positionEntryIndex + memberCount + 1;
    for (unsigned char i = 0; i < memberCount; i++) {
        int var10 = memberList[i];
        GameObject *member = gameState->GetPartyMemberByIndex(var10);
        if (member == NULL) continue;
        AppendTextColorTag_02041e70(buffer, GetPartyMemberTextColor_ov002_02159774(menu, var10, 0, 1, 1));
        text = (int) member->baseStats_;
        AppendText_02042058(buffer, (const char *) text);
        AppendXPositionTag_02041a28(buffer, 0x4a);
        AppendTextColorTag_02041e70(buffer, 0xf);
        short tacticStringId = (signed char) *(int *) (func_02053c6c((unsigned char *) member) + 0x8b4) + 0x109c;
        if (var10 == GetProtagonistObjectIndex_020100a8(gameState)) tacticStringId = 0x109b;
        AppendMenuEntry_02041b70(buffer, entryIndex, (const char *) ((int)((StringList*)((struct Struct_0201099c_3 *) (menu + 8)))->GetString(tacticStringId)));
        AppendXPositionTag_02041a28(buffer, 0xad);
        AppendMenuEntry_02041b70(buffer, positionEntryIndex, (const char *) ((int)((StringList*)((struct Struct_0201099c_3 *) (menu + 8)))->GetString(5)));
        AppendXPositionTag_02041a28(buffer, 0xda);
        AppendMenuEntry_02041b70(buffer, colorEntryIndex, (const char *) ((int)((StringList*)((struct Struct_0201099c_3 *) (menu + 8)))->GetString(6)));
        AppendText_02042058(buffer, *(const char **) (menu + 0x1000 + 0xaa4));
        entryIndex++;
        positionEntryIndex++;
        colorEntryIndex++;
    }
    int lastEntryYPositions[5] = {0, 0x28, 0x31, 0x41, 0x49};
    int lineYPositions[5] = {0, 0x25, 0x2f, 0x3f, 0x47};
    AppendPositionTag_02041a90(buffer, 0x4a, lastEntryYPositions[memberCount]);
    AppendMenuEntry_02041b70(buffer, entryIndex, (const char *) ((int)((StringList*)((struct Struct_0201099c_3 *) (menu + 8)))->GetString(0x11fa)));
    AppendHorizontalLineTag_02041cc0(buffer, lineYPositions[memberCount]);
}
#endif
