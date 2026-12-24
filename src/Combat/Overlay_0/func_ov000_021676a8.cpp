#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Combat/FormationPosition.h"

struct Struct_ov000_021676a8 {
    char unknown_0_[0x8e20];
    int unknown_8e20_;
};

struct Struct_ov000_021676a8_2 {
#if defined(jpn)
    char unknown_0_[0x218];
#else
    char unknown1_0_[0x29c];
#endif
    Struct_ov000_021676a8* unknown_29c_;
};

extern "C" int GetResources_0200fb8c(int* gameState);
extern "C" int CollectPartyCombatantIndices_ov000_0215e9fc(void* battle, short* indices, int maxCount, int filterFlags);
extern "C" int GetUnwinnableBattleKind_ov000_0215fc60(char* battle);
extern "C" int GetCombatantCell_020493a4(unsigned char* combatant);
extern "C" void SetCombatantCell_02049390(unsigned char* combatant, unsigned char cell);
extern "C" void SetCombatantCellPosition_02049bd4(unsigned char* combatant, int* cellPosition);
extern "C" void func_02049c60(unsigned char* arg0, int* arg1);

struct Struct_ov000_021830c0 { unsigned int unknown_0_[3]; };
extern unsigned char gPartyFormationCellTable_ov000_02183108[][4];
extern struct Struct_ov000_021830c0 gInitialCombatantCellPosition_ov000_021830fc;
extern struct Struct_ov000_021830c0 gPartyCombatantFacingRotation_ov000_021830c0;

static inline CellPosition_02048cf0 inline_02048e2c_2(const int& arg0) {
    return GetCellPosition_ov000_0216f74c(const_cast<int*>(&arg0));
}

// USA: func_ov000_021676a8
extern "C" ARM void func_ov000_021676a8(Struct_ov000_021676a8_2* arg0) {
    GameState* var0 = GameState::GetInstance();
    GetResources_0200fb8c((int*)var0);
    Struct_ov000_021676a8* var1 = arg0->unknown_29c_;
    short var2[4];
    int var3 = CollectPartyCombatantIndices_ov000_0215e9fc(var1, var2, 4, 0);
    if (GetUnwinnableBattleKind_ov000_0215fc60((char*)var1) != 0) {
        var3 = 1;
    }
    int var4;
    for (var4 = 0; var4 < var3; var4++) {
        GameObject* var5 = var0->GetCombatantByIndex(var2[var4]);
        if (var5 != 0) {
            int var6 = gPartyFormationCellTable_ov000_02183108[var3 - 1][var4];
            if (GetCombatantCell_020493a4((unsigned char*)var5) != 0xff && arg0->unknown_29c_->unknown_8e20_ != 0) {
                var6 = GetCombatantCell_020493a4((unsigned char*)var5);
            }
            CellPosition_02048cf0 var7 = inline_02048e2c_2(var6);
            struct Struct_ov000_021830c0 var8 = gInitialCombatantCellPosition_ov000_021830fc;
            struct Struct_ov000_021830c0 var9 = gPartyCombatantFacingRotation_ov000_021830c0;
            var8.unknown_0_[0] = var7.x_0_;
            var8.unknown_0_[2] = var7.z_4_;
            SetCombatantCell_02049390((unsigned char*)var5, (unsigned char)(var6 & 0xff));
            SetCombatantCellPosition_02049bd4((unsigned char*)var5, (int*)&var8);
            func_02049c60((unsigned char*)var5, (int*)&var9);
        }
    }
}
