#include <globaldefs.h>
#include "Resource/ActionDataTables.h"
#include "std_library_functions.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

struct Struct_02010088;
extern "C" int func_02053c6c(unsigned char* gameObject);
extern "C" int IsPartyMemberInBattle_020a35e0(unsigned char* battleSetup, unsigned char partyMemberIndex);
extern "C" int IsDead_02010088(struct Struct_02010088* object);
struct ActionEffectList_ov024_021f6a1c;
extern "C" void AppendActionEffect_ov024_021f6a1c(struct ActionEffectList_ov024_021f6a1c* effects, void* effect);
extern "C" void RankCandidateAction_ov024_021f9874(void* tacticAI, void* effects, int targetGroup, int targetIndex);

struct Struct_ov024_021fc068_5 {
	unsigned short currHP_0_;
	char unknown_2_[0x14 - 0x2];
	unsigned int statusFlags_14_;
};

struct Struct_ov024_021fc068_6 {
	char unknown_0_[4];
	short objectIndex_4_;
	char unknown_6_[0x138 - 0x6];
	struct Struct_ov024_021fc068_5* pCurrentStats_138_;
};

struct Struct_ov024_021fc068_6* GetCombatantByID(int unused, int id);

struct Struct_ov024_021fc068_7 {
	char unknown_0_[4];
	unsigned int id_4_0_ : 12;
	unsigned int unknown_5_4_ : 20;
	unsigned int unknown_8_0_ : 8;
	unsigned int targetSide_9_0_ : 2;
	unsigned int unknown_9_2_ : 22;
	char unknown_c_[0x10 - 0xc];
	unsigned int unknown_10_;
	unsigned int unknown_14_0_ : 28;
	unsigned int targetScope_17_4_ : 4;
};

struct Struct_ov024_021fc068 {
	char unknown_0_[0x8e18];
	unsigned char* pBattleSetup_8e18_;
};

struct Struct_ov024_021fc068_2 {
	struct Struct_ov024_021fc068* pBattle_0_;
	short memberIndex_4_;
	char unknown_6_[2];
	struct Struct_ov024_021fc068_6* pMember_8_;
	char unknown_c_[0x128 - 0xc];
	int lowestHPMemberIndex_128_;
	char unknown_12c_[0x64c - 0x12c];
	struct Struct_ov024_021fc068_7* pActionData_64c_;
};

struct Struct_ov024_021fc068_3 {
	float amount_0_;
	unsigned char unknown_4_;
	unsigned char isEnemyTarget_5_;
	unsigned char targetIndex_6_;
	unsigned char chance_7_;
	unsigned char kind_8_;
	char unknown_9_[3];
};

struct Struct_ov024_021fc068_4 {
	char unknown_0_[0xc4];
	float unknown_c4_;
};

// USA: func_ov024_021fc068
extern "C" ARM void func_ov024_021fc068(struct Struct_ov024_021fc068_2* arg0) {
	struct Struct_ov024_021fc068_6* var0 = arg0->pMember_8_;
	func_02053c6c((unsigned char*)var0);
	GetActionTables_020797dc();
	struct Struct_ov024_021fc068_7* var1 = arg0->pActionData_64c_;
	if (var1->targetSide_9_0_ == 1) return;
	GetCombatantByID((int)arg0->pBattle_0_, (short)arg0->lowestHPMemberIndex_128_);
	float var2 = 50.0f;
	if (var1->id_4_0_ == 0x27) {
		var2 = 100.0f;
	} else if (var1->id_4_0_ == 0x26 || var1->id_4_0_ == 0x54) {
		var2 = 50.0f;
	}
	struct Struct_ov024_021fc068_4 var3;
	memset(&var3, 0, sizeof(var3));
	memset(&var3, 0, sizeof(var3));
	for (int var4 = 0; var4 < 4; var4++) {
		if (!IsPartyMemberInBattle_020a35e0(arg0->pBattle_0_->pBattleSetup_8e18_, var4)) continue;
		if (var1->targetScope_17_4_ == 1 && var4 != arg0->memberIndex_4_) continue;
		struct Struct_ov024_021fc068_6* var5 = GetCombatantByID((int)arg0->pBattle_0_, (short)var4);
		if (!var5) continue;
		if (!IsDead_02010088((struct Struct_02010088*)var5)) continue;
		if ((var1->unknown_10_ & 0x400) && (var5->pCurrentStats_138_->statusFlags_14_ & 0x200)) continue;
		struct Struct_ov024_021fc068_3 var6;
		var6.amount_0_ = (float)(var5->pCurrentStats_138_->currHP_0_ / 2);
		var6.isEnemyTarget_5_ = 0;
		var6.targetIndex_6_ = var4;
		var6.chance_7_ = (int)var2;
		var6.kind_8_ = 5;
		AppendActionEffect_ov024_021f6a1c((struct ActionEffectList_ov024_021f6a1c*)&var3, &var6);
		if (var1->targetScope_17_4_ == 2 || var1->targetScope_17_4_ == 1) {
			RankCandidateAction_ov024_021f9874(arg0, &var3, 0, (unsigned char)var5->objectIndex_4_);
			memset(&var3, 0, sizeof(var3));
		}
	}
	if (var1->targetScope_17_4_ == 4 || var1->targetScope_17_4_ == 3) {
		GetCombatantByID((int)arg0->pBattle_0_, 0);
		int var7 = (unsigned char)var0->objectIndex_4_;
		if (var1->targetScope_17_4_ == 3) var7 = 0xff;
		RankCandidateAction_ov024_021f9874(arg0, &var3, 0, var7);
	}
}
