#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_02049efc_2;

struct Struct_ov000_02162cbc_3 {
    char unknown_0_[0x14];
    unsigned int unknown_14_;
    char unknown_18_[0x22 - 0x18];
    unsigned short unknown_22_0_ : 2;
    unsigned short unknown_22_2_ : 4;

    unsigned int inline_ov000_02162cbc() { return unknown_14_; }
    unsigned char inline_ov000_02162cbc_2() { return unknown_22_2_; }
    unsigned char inline_ov000_02162cbc_3() { return unknown_22_0_; }
};

struct Struct_ov000_02162cbc {
    char unknown_0_[0xc1];
    unsigned char unknown_c1_;
    char unknown_c2_[0x138 - 0xc2];
    Struct_ov000_02162cbc_3* pCurrentStats_138_;
};

struct Struct_ov000_02162cbc_2 {
#if defined(jpn)
    char unknown_0_[0x218];
#else
    char unknown1_0_[0x29c];
#endif
    void* pBattle_29c_;
};

extern "C" int CollectCombatantIndices_ov000_02153e40(void* battle, short* indices, int maxCount, int filterFlags);
extern "C" void SetCombatantOffBattlefieldIfDead_02049efc(struct Struct_02049efc_2* combatant);
extern "C" void UpdateCombatantStatusDisplay_ov000_02162dc4(Struct_ov000_02162cbc_2* battleScene, GameObject* actor, Struct_ov000_02162cbc* combatant, unsigned int statusFlags,
                                    int inactiveCause, int poisonType, unsigned long long resultFlags, int isStoredResult);

// USA: func_ov000_02162cbc
extern "C" ARM void func_ov000_02162cbc(Struct_ov000_02162cbc_2* arg0) {
    GameState* var0 = GameState::GetInstance();
    short var1[12];
    int var2 = CollectCombatantIndices_ov000_02153e40(arg0->pBattle_29c_, var1, 0xc, 0);
    for (int var3 = 0; var3 < var2; var3++) {
        Struct_ov000_02162cbc* var4 = (Struct_ov000_02162cbc*)var0->GetCombatantByIndex(var1[var3]);
        if (!var4) continue;
        SetCombatantOffBattlefieldIfDead_02049efc((struct Struct_02049efc_2*)var4);
        if (var4->pCurrentStats_138_->unknown_14_ & 1) continue;
        var4->unknown_c1_ &= ~0xf0;
        UpdateCombatantStatusDisplay_ov000_02162dc4(arg0, NULL, var4, var4->pCurrentStats_138_->inline_ov000_02162cbc(), var4->pCurrentStats_138_->inline_ov000_02162cbc_2(), var4->pCurrentStats_138_->inline_ov000_02162cbc_3(), 0, 0);
    }
}
