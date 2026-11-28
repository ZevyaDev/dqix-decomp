#include "GameState/GameState.h"
#include <globaldefs.h>
#include "Resource/StringList.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

struct Struct_0201099c_3;
struct Struct_02000c9c_8;
extern "C" int AppendFrameTag_02041c08(char *buffer, int entryIndex, int leftMargin, int topMargin, int rightMargin, int bottomMargin);
extern "C" int AppendCursorTag_02041ea4(char *buffer, int entryIndex);
extern "C" int func_02041fac(char *arg0, int arg1, int arg2);
extern "C" int AppendXPositionTag_02041a28(char *buffer, int x);
extern "C" int AppendPositionTag_02041a90(char *buffer, int x, int y);
extern "C" int AppendXOffsetTag_02041acc(char *buffer, int xOffset);
extern "C" int AppendHorizontalLineTag_02041cc0(char *buffer, int y);
extern "C" int AppendTextColorTag_02041e70(char *buffer, int colorIndex);
extern "C" int AppendMenuEntry_02041b70(char *buffer, int entryIndex, const char *text);
extern "C" int AppendText_02042058(char *buffer, const char *text);
extern "C" int func_0200fb08(struct Struct_02000c9c_8 *gameState);
extern "C" int GetProtagonistObjectIndex_020100a8(GameState *gameState);
extern "C" unsigned char *func_02053c6c(unsigned char *gameObject);
extern "C" int func_020420e8(int arg0, int arg1);
extern "C" void *__clear(void *arg0, int arg1);
extern "C" int func_ov002_02159774(void *arg0, int arg1, int arg2, int arg3, int arg4);
struct Struct_ov002_0216ca70 {
    short unknown_0_;
    short unknown_2_;
};
extern "C" struct Struct_ov002_0216ca70 data_ov002_0216ca70[];
extern "C" signed char data_ov002_0216ca10[];
extern "C" int data_ov002_0216ca44[];
extern "C" int data_ov002_0216ca1c[];

struct Struct_02000c9c_64 {
    char unknown_0_[0x134];
    const char *unknown_134_;
};
// USA: BuildTacticsWindowText_ov002_0215f8b8
extern "C" ARM void BuildTacticsWindowText_ov002_0215f8b8(unsigned char *menu, char *arg1, int hasFrame) {
    char var0[8];
    char var1[8];
    if (arg1 == NULL) return;

    int cursorIndex = *(short *) (menu + 0x1c00 + 2);
    if (hasFrame) {
        AppendFrameTag_02041c08(arg1, cursorIndex, 8, 5, 5, 5);
    }
    AppendCursorTag_02041ea4(arg1, cursorIndex);
    int text = ((int)((StringList*)((struct Struct_0201099c_3 *) (menu + 0x20)))->GetString(0xfa2));
    AppendXPositionTag_02041a28(arg1, (0xf0 - func_020420e8(text, 0)) >> 1);
    func_02041fac(arg1, text, 0xf);

    int entryIndex                    = 0;
    GameState *gameState            = GameState::GetInstance();
    unsigned char memberCount      = *(menu + 0x1000 + 0xc73);
    signed char *memberList         = (signed char *) (menu + 0x1c00 + 0x6e);
    int language                 = func_0200fb08((struct Struct_02000c9c_8 *) gameState);
    struct Struct_ov002_0216ca70 *columnLayout = &data_ov002_0216ca70[language];
    signed char *columnOffsets          = &data_ov002_0216ca10[language * 2];
    __clear(var0, 8);
    __clear(var1, 8);
    AppendXOffsetTag_02041acc(var0, columnOffsets[0]);
    AppendXOffsetTag_02041acc(var1, columnOffsets[1]);
    int protagonistIndex = GetProtagonistObjectIndex_020100a8(gameState);
    int var12 = memberCount + 1;
    int var13 = var12 + memberCount + 1;
    for (unsigned char i = 0; i < memberCount; i++) {
        int memberIndex        = memberList[i];
        GameObject *member = gameState->GetPartyMemberByIndex(memberIndex);
        if (member == NULL) continue;
        AppendTextColorTag_02041e70(arg1, func_ov002_02159774(menu, memberIndex, 0, 1, 1));
        text = (int) member->baseStats_;
        AppendText_02042058(arg1, (const char *) text);
        AppendXPositionTag_02041a28(arg1, 0x4a);
        AppendTextColorTag_02041e70(arg1, 0xf);
        short tacticStringId = (signed char) *(int *) (func_02053c6c((unsigned char *) member) + 0x94c) + 0x109c;
        if (memberIndex == protagonistIndex) tacticStringId = 0x109b;
        AppendMenuEntry_02041b70(
            arg1, entryIndex,
            (const char *) ((int)((StringList*)((struct Struct_0201099c_3 *) (menu + 0x20)))->GetString(tacticStringId)));
        AppendXPositionTag_02041a28(arg1, columnLayout->unknown_0_);
        AppendMenuEntry_02041b70(arg1, var12, var0);
        AppendXPositionTag_02041a28(arg1, columnLayout->unknown_2_);
        AppendMenuEntry_02041b70(arg1, var13, var1);
        AppendText_02042058(arg1, *(const char **) (menu + 0x1000 + 0xbdc));
        entryIndex++;
        var12++;
        var13++;
    }
    AppendPositionTag_02041a90(arg1, 0x4a, data_ov002_0216ca44[memberCount]);
    AppendMenuEntry_02041b70(
        arg1, entryIndex,
        (const char *) ((int)((StringList*)((struct Struct_0201099c_3 *) (menu + 0x20)))->GetString(0x11fa)));
    AppendHorizontalLineTag_02041cc0(arg1, data_ov002_0216ca1c[memberCount]);
}
