#include <globaldefs.h>
#include <std_library_functions.h>
#include "GameState/GameState.h"

#if defined(jpn)
struct Struct_ov000_02175808_2 { char unknown_0_[0x8b8]; int vocation_950_; };
#else
struct Struct_ov000_02175808_2 { char unknown_0_[0x950]; int vocation_950_; };
#endif
#if defined(jpn)
struct Struct_ov000_02175808_3 : GameObject { char unknown_13c_[8]; Struct_ov000_02175808_2* pPartyMemberData_150_; };
#else
struct Struct_ov000_02175808_3 : GameObject { char unknown_13c_[0x14]; Struct_ov000_02175808_2* pPartyMemberData_150_; };
#endif
struct TextWindowManager_0205d6a0 { int unknown_0_; };
struct Struct_ov000_021735d0_3 {
    char unknown_0_[0x10];
    unsigned short unknown_10_[5];
    unsigned char unknown_1a_;
    char unknown_1b_[5];
    int unknown_20_;
    char unknown_24_[0x158];
    int selectedMemberIndex_17c_;
    char unknown_180_[8];
    TextWindowManager_0205d6a0 windowManager_188_;
#if defined(jpn)
    char unknown_18c_[0x1f98-0x18c];
#else
    char unknown1_18c_[0x1d60-0x18c];
#endif
    unsigned char windowStack_1d60_[8];
    signed char windowStackTop_1d68_;
    char unknown_1d69_[4];
    unsigned char coOpActionRow_1d6d_;
    char unknown_1d6e_[0x13];
    unsigned char unknown_1d81_;
};
struct Struct_ov000_02175808_4 { char unknown_0_[0xf78]; signed char memberObjectIndices_f78_[4]; unsigned char memberCount_f7c_; };
struct Struct_ov000_02175808 { char unknown_0_[0x10]; unsigned char windowStack_10_[8]; signed char windowStackTop_18_; };
extern "C" void __clear(void*, unsigned long);
extern "C" void AddCoOpDeGraceAction_ov000_021757ac(Struct_ov000_021735d0_3*, unsigned short);
extern "C" int GetProtagonistObjectIndex_020100a8(GameState*);
extern "C" Struct_ov000_02175808* FindPartyMemberPanel_ov000_02161318(Struct_ov000_021735d0_3*, int);
extern "C" void CloseTextWindows_0205d6a0(TextWindowManager_0205d6a0*, int);
extern "C" int GetSelectedMemberPanel_ov000_0217f8c0(Struct_ov000_021735d0_3*);
extern "C" void OpenPanelMenu_ov000_02176634(Struct_ov000_021735d0_3*, int, int, int, int);
extern unsigned short gVocationCoOpDeGraceActionIds_ov000_0218342a[];
extern int gBattleUIContext_ov000_02184288[3];
extern int gPartyMemberPanelCount_ov000_02183ff0;

// USA: func_ov000_02175808
extern "C" ARM void func_ov000_02175808(Struct_ov000_021735d0_3* arg0) {
    memset(arg0->unknown_10_, 0, 10);
    arg0->unknown_1a_ = 0;
    unsigned char var0[13];
    __clear(var0, 13);
    unsigned char var1 = 0;
    GameState* var2 = GameState::GetInstance();
    for (signed char var3 = 0; var3 < 4; ++var3) {
        Struct_ov000_02175808_3* var4 = (Struct_ov000_02175808_3*)var2->GetPartyMemberByIndex(var3);
        if (!var4) return;
        int var5 = var4->pPartyMemberData_150_->vocation_950_;
        if (arg0->unknown_20_ >= 0 && gVocationCoOpDeGraceActionIds_ov000_0218342a[var5] == 0x20a) continue;
        var0[var5] = 1;
    }
    for (signed char var6 = 0; var6 < 13; ++var6) {
        if (var0[var6]) {
            AddCoOpDeGraceAction_ov000_021757ac(arg0, gVocationCoOpDeGraceActionIds_ov000_0218342a[var6]);
            ++var1;
        }
    }
    if (!var1) return;
    GameState* var7 = GameState::GetInstance();
    arg0->selectedMemberIndex_17c_ = GetProtagonistObjectIndex_020100a8(var7);
    AddCoOpDeGraceAction_ov000_021757ac(arg0, 0);
    Struct_ov000_02175808_4* var8 = (Struct_ov000_02175808_4*)GetParty_02010828(var7);
    unsigned char var9 = var8->memberCount_f7c_;
    for (unsigned char var10 = 0; var10 < var9; ++var10) {
        Struct_ov000_02175808* var11 = FindPartyMemberPanel_ov000_02161318(arg0, var8->memberObjectIndices_f78_[var10]);
        if (var11) var11->windowStack_10_[var11->windowStackTop_18_] = 13;
    }
    CloseTextWindows_0205d6a0(&arg0->windowManager_188_, 1);
    arg0->coOpActionRow_1d6d_ = 0;
    ++arg0->windowStackTop_1d68_;
    arg0->windowStack_1d60_[arg0->windowStackTop_1d68_] = 0x17;
    int var12 = GetSelectedMemberPanel_ov000_0217f8c0(arg0);
    OpenPanelMenu_ov000_02176634(arg0, var12, 0x17, gPartyMemberPanelCount_ov000_02183ff0, gBattleUIContext_ov000_02184288[1]);
    arg0->unknown_1d81_ = 0;
}
