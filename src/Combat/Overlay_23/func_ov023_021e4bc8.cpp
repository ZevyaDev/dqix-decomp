#include <globaldefs.h>
#include "Resource/StringList.h"
#if defined(jpn)
#include "GameState/GameState.h"
#include "Resource/CharacterCreationUI.h"
#include "Resource/GameResources.h"

struct MessageWindow_02045cac;
struct Struct_ov023_021e4bc8_3 {
    unsigned char unknown_0_[0xdf8];
    Struct_0201099c_3 unknown_df8_;
};
struct Struct_ov023_021e4bc8_4 {
    Struct_ov023_021e4bc8_3* unknown_0_;
    unsigned char unknown_4_[0x4fc - 4];
    unsigned short unknown_4fc_[4][6];
    int unknown_52c_[4];
    unsigned short unknown_53c_[4][3];
    unsigned short unknown_554_[2];
    unsigned short unknown_558_[4][2];
};
struct Struct_02000c9c_70 {
    unsigned int unknown_0_;
    unsigned short currHP_4_;
};
static inline int inline_ov023_021e4bc8(Struct_02000c9c_70* arg0) { return arg0->currHP_4_; }
struct Struct_ov023_021e4bc8_5 {
    unsigned char unknown_0_[0x8b8];
    int unknown_8b8_;
};
struct Struct_ov023_021e4bc8 {
    unsigned char unknown_0_[0x130];
    Struct_02000c9c_70* unknown_130_;
    char* unknown_134_;
    unsigned char unknown_138_[0xc];
    Struct_ov023_021e4bc8_5* unknown_144_;
};
extern "C" MessageWindow_02045cac* GetMessageWindow_020421a0();
extern "C" void ClearMessageGlyphs_02045cac(MessageWindow_02045cac*);
extern "C" int GetPartyMemberRevocationCount_ov023_021e4250(char*);
extern "C" {
void ConvertTextToMessageGlyphs_02045d14(MessageWindow_02045cac*, const char*, unsigned short*, int);
int GetHaloObject_ov017_021bdbcc(GameResources*);
void UpdateMessageWindowGraphics_020439b0(MessageWindow_02045cac*, int);
}

// JPN: ConvertEquipMenuMemberTexts_ov023_021e49a4
extern "C" ARM void ConvertEquipMenuMemberTexts_ov023_021e49a4(Struct_ov023_021e4bc8_4* equipMenu) {
    Struct_0201099c_3* var0;
    GameState* gameState = GameState::GetInstance();
    MessageWindow_02045cac* messageWindow = GetMessageWindow_020421a0();
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 6; j++) equipMenu->unknown_4fc_[i][j] = 0xffff;
        for (int j = 0; j < 3; j++) equipMenu->unknown_53c_[i][j] = 0xffff;
        for (int j = 0; j < 2; j++) equipMenu->unknown_558_[i][j] = 0xffff;
        equipMenu->unknown_52c_[i] = 0;
    }
    for (int i = 0; i < 2; i++) equipMenu->unknown_554_[i] = 0xffff;
    ClearMessageGlyphs_02045cac(messageWindow);
    var0 = &equipMenu->unknown_0_->unknown_df8_;
    ConvertTextToMessageGlyphs_02045d14(messageWindow, (const char*)((int)((StringList*)(var0))->GetString(0x258)), equipMenu->unknown_554_, 10);
    for (int i = 0; i < 4; i++) {
        Struct_ov023_021e4bc8* partyMemberBase = (Struct_ov023_021e4bc8*)GetPartyMemberBaseByIndex_0200ff1c(gameState, i);
        if (partyMemberBase != 0) {
            ConvertTextToMessageGlyphs_02045d14(messageWindow, partyMemberBase->unknown_134_, equipMenu->unknown_4fc_[i], 10);
            for (int j = 0; j < 6; j++) {
                if (equipMenu->unknown_4fc_[i][j] == 0xff01) {
                    equipMenu->unknown_52c_[i] = 35 - j * 5;
                    break;
                }
            }
            short conditionStringId = partyMemberBase->unknown_144_->unknown_8b8_ + 500;
            if (GetHaloObject_ov017_021bdbcc(GetGameResources())) conditionStringId = 500;
            if (inline_ov023_021e4bc8(partyMemberBase->unknown_130_) <= 0) conditionStringId = 0x226;
            ConvertTextToMessageGlyphs_02045d14(messageWindow, (const char*)((int)((StringList*)(var0))->GetString(conditionStringId)), equipMenu->unknown_53c_[i], 10);
            char revocationCountText[3];
            revocationCountText[0] = -24;
            revocationCountText[1] = GetPartyMemberRevocationCount_ov023_021e4250((char*)partyMemberBase) + 0x3f;
            revocationCountText[2] = 0;
            ConvertTextToMessageGlyphs_02045d14(messageWindow, revocationCountText, equipMenu->unknown_558_[i], 10);
            UpdateMessageWindowGraphics_020439b0(messageWindow, 0);
        }
    }
}
#endif
