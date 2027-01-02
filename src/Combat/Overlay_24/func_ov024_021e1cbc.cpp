#include <globaldefs.h>
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "GameState/GameState.h"

struct Struct_02070b6c_3;
struct Struct_ov024_021e1cbc_4 { char unknown_0_[8]; void* rewardExp_8_; };
extern "C" Struct_ov024_021e1cbc_4* FindMonsterBattleData_02070fd0(Struct_02070b6c_3* table, int monsterId);
extern "C" void* GetNextActionResult_ov000_0215e958(void* battle);
extern "C" void SetActionResultFromCombatant_ov000_0215cd44(void* battle, void* result, void* combatant, int amount, int flags, int isCriticalHit, int arg6);

struct Struct_ov024_021e1cbc_5 {
    unsigned int firstMessageId_0_0_ : 10;
    unsigned int unknown_1_2_ : 10;
    unsigned int thirdMessageId_2_4_ : 10;
    unsigned int unknown_3_6_ : 2;
};
struct Struct_ov024_021e1cbc_6 { char unknown_0_[0x20]; Struct_ov024_021e1cbc_5 messageIds_20_; Struct_ov024_021e1cbc_5 resultMessageIds_24_; };

struct Struct_ov024_021e1cbc_7 { unsigned short monsterId_0_; char unknown_2_[0x18 - 2]; };
struct Struct_ov024_021e1cbc_8 { unsigned char unknown_0_0_ : 4; unsigned char enemyGroupCount_0_4_ : 2; unsigned char unknown_0_6_ : 2; };
struct Struct_ov024_021e1cbc_9 {
    char unknown_0_[0x81b1];
    Struct_ov024_021e1cbc_8 encounterCounts_81b1_;
    char unknown_81b2_[2];
    Struct_ov024_021e1cbc_7 enemyGroups_81b4_[4];
    char unknown_8214_[0x8e18 - 0x81b4 - 4 * 0x18];
    char* pBattleSetup_8e18_;
};

struct Struct_ov024_021e1cbc { char unknown_0_[0x1a]; unsigned short partyMessageId_1a_; unsigned short enemyMessageId_1c_; };
struct Struct_ov024_021e1cbc_2 { unsigned char unknown_0_0_ : 7; unsigned char unknown_0_7_ : 1; };
struct Struct_ov024_021e1cbc_3 {
    char unknown_0_[4];
    Struct_ov024_021e1cbc* pCurrentAction_4_;
    char unknown_8_[4];
    void* pTarget_c_;
    Struct_ov024_021e1cbc_9* pBattle_10_;
    char unknown_14_[0x6e - 0x14];
    unsigned char unknown_6e_;
};

// USA: func_ov024_021e1cbc
extern "C" ARM void* func_ov024_021e1cbc(Struct_ov024_021e1cbc_3* arg0, int arg1, int arg2, Struct_ov024_021e1cbc_6* arg3) {
	GameObject* var0 = GetCombatantByID((int)arg0->pBattle_10_, arg2);
	if (!var0) return 0;
	int var1 = 0;
	char* var2 = arg0->pBattle_10_->pBattleSetup_8e18_;
	for (int var3 = 0; var3 < arg0->pBattle_10_->encounterCounts_81b1_.enemyGroupCount_0_4_; var3++) {
		Struct_ov024_021e1cbc_4* var4 = FindMonsterBattleData_02070fd0((Struct_02070b6c_3*)(var2 + 0x684), arg0->pBattle_10_->enemyGroups_81b4_[var3].monsterId_0_);
		if (var4 && var4->rewardExp_8_) var1 = 1;
	}
	if (!var1) {
		arg0->pCurrentAction_4_->enemyMessageId_1c_ = 0x1f;
		arg0->pCurrentAction_4_->partyMessageId_1a_ = 0x1f;
	} else {
		arg0->pCurrentAction_4_->enemyMessageId_1c_ = arg3->resultMessageIds_24_.firstMessageId_0_0_;
		arg0->pCurrentAction_4_->partyMessageId_1a_ = arg3->messageIds_20_.thirdMessageId_2_4_;
	}
	arg0->unknown_6e_ = 1;
	void* var5 = GetNextActionResult_ov000_0215e958(arg0->pBattle_10_);
	if (!var5) return 0;
	Struct_ov024_021e1cbc_2* var6 = (Struct_ov024_021e1cbc_2*)((char*)arg0->pTarget_c_ + 0x1c);
	SetActionResultFromCombatant_ov000_0215cd44(arg0->pBattle_10_, var5, var0, 0, 0, 0, var6->unknown_0_7_ != 0);
	return var5;
}
