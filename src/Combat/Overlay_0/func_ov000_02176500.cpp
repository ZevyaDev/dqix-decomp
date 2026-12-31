#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Combat/Main/BattleList.h"
#include "Resource/StringList.h"

struct Struct_0201099c_3;

extern "C" int AppendFrameTag_02041c08(char* buffer, int entryIndex, int leftMargin, int topMargin, int rightMargin, int bottomMargin);
extern "C" int AppendCursorTag_02041ea4(char* buffer, int entryIndex);
extern "C" int AppendMenuEntry_02041b70(char* buffer, int entryIndex, const char* text);
extern "C" int AppendTextColorTag_02041e70(char* buffer, int colorIndex);
extern "C" int AppendXPositionTag_02041a28(char* buffer, int x);
extern "C" int AppendText_02042058(char* buffer, const char* text);

struct Struct_ov000_02176500 {
    char unknown_0_[0x3b];
    unsigned char unknown_3b_0_ : 1;
    unsigned char unknown_3b_1_ : 1;
    unsigned char unknown_3b_2_ : 1;
    unsigned char unknown_3b_3_ : 1;
};

struct Struct_ov000_02176500_2 {
    char unknown_0_[0x138];
    struct Struct_ov000_02176500* pCurrentStats_138_;
};

struct Struct_ov000_02176500_3 {
    char unknown_0_[4];
    struct Struct_0201099c_3* pStringList_4_;
    char unknown_8_[0x1c - 0x8];
    signed char commandType_1c_;
    char unknown_1d_[0x4c - 0x1d];
    int memberIndex_4c_;
};

extern int gMemberCommandMenuOrder_ov000_021834f8[6];

// USA: BuildPanelCommandMenuText_ov000_02176500
extern "C" ARM void BuildPanelCommandMenuText_ov000_02176500(struct Struct_ov000_02176500_3* panel, char* textBuffer, int hasFrame) {
    if (textBuffer == NULL || panel->pStringList_4_ == NULL) {
        return;
    }
    GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(GameState::GetInstance(), panel->memberIndex_4c_);
    if (partyMember == NULL) {
        return;
    }
    int var1 = 0;
    if (((struct Struct_ov000_02176500_2*)partyMember)->pCurrentStats_138_->unknown_3b_3_) {
        var1 = 1;
    }
    int selectedCommandType = panel->commandType_1c_;
    if (hasFrame) {
        AppendFrameTag_02041c08(textBuffer, selectedCommandType, 8, 5, 5, 5);
    }
    AppendCursorTag_02041ea4(textBuffer, selectedCommandType);
    for (int i = 0; i < 6; i++) {
        int commandType = gMemberCommandMenuOrder_ov000_021834f8[i];
        if (var1 == 0 && commandType == 5) {
            AppendTextColorTag_02041e70(textBuffer, 3);
        }
        AppendMenuEntry_02041b70(textBuffer, commandType, (const char*)((int)((StringList*)(panel->pStringList_4_))->GetString((short)(commandType + 0x7534))));
        if (i == 5) {
            return;
        }
        if (i & 1) {
            AppendText_02042058(textBuffer, (const char*)((int)((StringList*)(panel->pStringList_4_))->GetString(0)));
        } else {
            AppendXPositionTag_02041a28(textBuffer, 0x45);
        }
        AppendTextColorTag_02041e70(textBuffer, 0xf);
    }
}
