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
extern "C" int func_02042638(char *arg0, int arg1, int arg2);
extern "C" int AppendPositionTag_02041a90(char *buffer, int x, int y);
extern "C" int AppendHorizontalLineTag_02041cc0(char *arg0, int arg1);
extern "C" int AppendTextColorTag_02041e70(char *buffer, int colorIndex);
extern "C" int AppendMenuEntry_02041b70(char *buffer, int entryIndex, const char *text);
extern "C" int AppendText_02042058(char *buffer, const char *text);
extern "C" int GetProtagonistObjectIndex_020100a8(GameState *gameState);
extern "C" unsigned char *func_02053c6c(unsigned char *gameObject);
extern "C" int func_ov002_02159774(void *arg0, int arg1, int arg2, int arg3, int arg4);

// JPN: BuildTacticsWindowText_ov002_0215f8b8
extern "C" ARM void BuildTacticsWindowText_ov002_0215f8b8(unsigned char *arg0, char *buffer, int arg2) {
    if (buffer == NULL) return;

    int positionEntryText = *(short *) (arg0 + 0x1a00 + 0xca);
    if (arg2) {
        AppendFrameTag_02041c08(buffer, positionEntryText, 8, 5, 5, 5);
    }
    AppendCursorTag_02041ea4(buffer, positionEntryText);
    AppendXPositionTag_02041a28(buffer, 0x5a);
    int colorEntryIndex = ((int)((StringList*)((struct Struct_0201099c_3 *) (arg0 + 8)))->GetString(0xfa2));
    func_02042638(buffer, colorEntryIndex, 0xf);

    int colorEntryText = 0;
    GameState *var2 = GameState::GetInstance();
    unsigned char var3 = *(arg0 + 0x1000 + 0xb37);
    signed char *var4 = (signed char *) (arg0 + 0x1b00 + 0x32);
    int var5 = var3 + 1;
    int var6 = var5 + var3 + 1;
    for (unsigned char var9 = 0; var9 < var3; var9++) {
        int var10 = var4[var9];
        GameObject *var11 = var2->GetPartyMemberByIndex(var10);
        if (var11 == NULL) continue;
        AppendTextColorTag_02041e70(buffer, func_ov002_02159774(arg0, var10, 0, 1, 1));
        colorEntryIndex = (int) var11->baseStats_;
        AppendText_02042058(buffer, (const char *) colorEntryIndex);
        AppendXPositionTag_02041a28(buffer, 0x4a);
        AppendTextColorTag_02041e70(buffer, 0xf);
        short positionEntryIndex = (signed char) *(int *) (func_02053c6c((unsigned char *) var11) + 0x8b4) + 0x109c;
        if (var10 == GetProtagonistObjectIndex_020100a8(var2)) positionEntryIndex = 0x109b;
        AppendMenuEntry_02041b70(buffer, colorEntryText, (const char *) ((int)((StringList*)((struct Struct_0201099c_3 *) (arg0 + 8)))->GetString(positionEntryIndex)));
        AppendXPositionTag_02041a28(buffer, 0xad);
        AppendMenuEntry_02041b70(buffer, var5, (const char *) ((int)((StringList*)((struct Struct_0201099c_3 *) (arg0 + 8)))->GetString(5)));
        AppendXPositionTag_02041a28(buffer, 0xda);
        AppendMenuEntry_02041b70(buffer, var6, (const char *) ((int)((StringList*)((struct Struct_0201099c_3 *) (arg0 + 8)))->GetString(6)));
        AppendText_02042058(buffer, *(const char **) (arg0 + 0x1000 + 0xaa4));
        colorEntryText++;
        var5++;
        var6++;
    }
    int var7[5] = {0, 0x28, 0x31, 0x41, 0x49};
    int var8[5] = {0, 0x25, 0x2f, 0x3f, 0x47};
    AppendPositionTag_02041a90(buffer, 0x4a, var7[var3]);
    AppendMenuEntry_02041b70(buffer, colorEntryText, (const char *) ((int)((StringList*)((struct Struct_0201099c_3 *) (arg0 + 8)))->GetString(0x11fa)));
    AppendHorizontalLineTag_02041cc0(buffer, var8[var3]);
}
#endif
