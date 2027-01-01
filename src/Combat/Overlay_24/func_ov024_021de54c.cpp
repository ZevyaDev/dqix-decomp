#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" int ApplySeed_02084a64(unsigned char* memberData, int actionId);
extern "C" void CalculatePartyMemberStats_02083e28(unsigned char* memberData, int outStats);
extern "C" void RefreshPartyMemberCombatStats_02089494(char* currentStats, char* status, char* baseStats);
void ApplyCombatantBuffs(int world, int id);
extern "C" unsigned short SelectPartyOrEnemyMessage_ov024_021da644(int combatantIndex, int partyMessageId, int enemyMessageId);
extern "C" void* GetNextActionResult_ov000_0215e958(void* battle);
extern "C" void AddActionResultMessage_ov000_0215a88c(void* battle, void* result, int messageId);
extern "C" void SetActionResultFromCombatant_ov000_0215cd44(void* battle, void* result, void* combatant, int amount, int flags, int isCriticalHit, int arg6);

struct Struct_ov024_021de54c_2 {
	unsigned int firstMessageId_0_0_ : 10;
	unsigned int secondMessageId_1_2_ : 10;
	unsigned int thirdMessageId_2_4_ : 10;
	unsigned int unknown_3_6_ : 2;
};

struct Struct_ov024_021de54c_3 { char unknown_0_[0x1c]; unsigned char unknown_1c_0_ : 7; unsigned char isCriticalHit_1c_7_ : 1; };
struct Struct_ov024_021de54c_4 { char unknown_0_[0xc]; struct Struct_ov024_021de54c_3* pTarget_c_; void* pBattle_10_; int successCount_14_; };
struct Struct_ov024_021de54c_5 {
	char unknown_0_[4];
	unsigned int actionId_4_0_ : 12;
	unsigned int unknown_5_4_ : 20;
	char unknown_8_[0x18];
	struct Struct_ov024_021de54c_2 messageIds_20_;
	struct Struct_ov024_021de54c_2 resultMessageIds_24_;
};
struct Struct_ov024_021de54c {
	char unknown_0_[0x130];
	char* pStatus_130_;
	char* pBaseStats_134_;
	char* pCurrentStats_138_;
#if defined(jpn)
	char unknown_13c_[8];
#else
	char unknown1_13c_[0x14];
#endif

	unsigned char* pPartyMemberData_150_;
};

// USA: func_ov024_021de54c
extern "C" ARM void* func_ov024_021de54c(struct Struct_ov024_021de54c_4* arg0, int arg1, int arg2, struct Struct_ov024_021de54c_5* arg3) {
	struct Struct_ov024_021de54c* var0 = (struct Struct_ov024_021de54c*)GetPartyMemberBaseByIndex_0200ff1c(GameState::GetInstance(), arg2);
	if (!var0) return 0;
	unsigned short var1;
	if (ApplySeed_02084a64(var0->pPartyMemberData_150_, arg3->actionId_4_0_) > 0) {
		var1 = SelectPartyOrEnemyMessage_ov024_021da644(arg2, arg3->messageIds_20_.thirdMessageId_2_4_, arg3->resultMessageIds_24_.firstMessageId_0_0_);
		CalculatePartyMemberStats_02083e28(var0->pPartyMemberData_150_, 0);
		RefreshPartyMemberCombatStats_02089494(var0->pCurrentStats_138_, var0->pStatus_130_, var0->pBaseStats_134_);
		ApplyCombatantBuffs((int)arg0->pBattle_10_, arg2);
		arg0->successCount_14_++;
	} else {
		var1 = SelectPartyOrEnemyMessage_ov024_021da644(arg2, arg3->resultMessageIds_24_.secondMessageId_1_2_, arg3->resultMessageIds_24_.thirdMessageId_2_4_);
	}
	void* var2 = GetNextActionResult_ov000_0215e958(arg0->pBattle_10_);
	if (!var2) return 0;
	AddActionResultMessage_ov000_0215a88c(arg0->pBattle_10_, var2, var1);
	SetActionResultFromCombatant_ov000_0215cd44(arg0->pBattle_10_, var2, var0, 0, 0, 0, arg0->pTarget_c_->isCriticalHit_1c_7_ != 0);
	return var2;
}
