#include <globaldefs.h>

struct Struct_02053dc0 { char unknown_0_[0x19c]; void* pBattleCommand_19c_; };
extern "C" void* GetBattleCommand_02053dc0(struct Struct_02053dc0* partyMember);

struct Struct_02053dc0_2 { char unknown_0_[0x30]; };

struct Struct_ov024_021f81dc {
	char unknown_0_[4];
	short memberIndex_4_;
	char unknown_6_[6];
	int estimatedAttackCount_c_;
	char unknown_10_[0x114];
	float hpRatioThreshold_124_;
	char unknown_128_[0x280];
	struct Struct_02053dc0_2 rankings_3a8_[9];
};

extern "C" void EvaluateCandidateActions_ov024_021f9660(void* tacticAI);
extern "C" int CommandAttackOnWeakestEnemy_ov024_021f8628(void* tacticAI, void* memberIndex, void* partyMember, void* chosenActionId);
extern "C" int SetCommandFromRankedAction_ov024_021f691c(void* rankedAction, unsigned short* chosenActionId, void* battleCommand, int memberIndex);

// USA: RunFightWiselyTactic_ov024_021f81dc
extern "C" ARM int RunFightWiselyTactic_ov024_021f81dc(struct Struct_ov024_021f81dc* tacticAI, void* memberIndex, struct Struct_02053dc0* partyMember, unsigned short* chosenActionId) {
	void* battleCommand = GetBattleCommand_02053dc0(partyMember);
	if (!battleCommand) return (int)battleCommand;
	tacticAI->hpRatioThreshold_124_ = 0.4f;
	EvaluateCandidateActions_ov024_021f9660(tacticAI);
	int isCommandSet = SetCommandFromRankedAction_ov024_021f691c(&tacticAI->rankings_3a8_[6], chosenActionId, battleCommand, tacticAI->memberIndex_4_);
	if (isCommandSet) return isCommandSet;
	isCommandSet = SetCommandFromRankedAction_ov024_021f691c(&tacticAI->rankings_3a8_[5], chosenActionId, battleCommand, tacticAI->memberIndex_4_);
	if (isCommandSet) return isCommandSet;
	if (tacticAI->estimatedAttackCount_c_ >= 4) {
		isCommandSet = SetCommandFromRankedAction_ov024_021f691c(&tacticAI->rankings_3a8_[8], chosenActionId, battleCommand, tacticAI->memberIndex_4_);
		if (isCommandSet) return isCommandSet;
	}
	if (tacticAI->estimatedAttackCount_c_ >= 4) {
		isCommandSet = SetCommandFromRankedAction_ov024_021f691c(&tacticAI->rankings_3a8_[0], chosenActionId, battleCommand, tacticAI->memberIndex_4_);
		if (isCommandSet) return isCommandSet;
		isCommandSet = SetCommandFromRankedAction_ov024_021f691c(&tacticAI->rankings_3a8_[2], chosenActionId, battleCommand, tacticAI->memberIndex_4_);
		if (isCommandSet) return isCommandSet;
	} else {
		isCommandSet = SetCommandFromRankedAction_ov024_021f691c(&tacticAI->rankings_3a8_[3], chosenActionId, battleCommand, tacticAI->memberIndex_4_);
		if (isCommandSet) return isCommandSet;
	}
	return CommandAttackOnWeakestEnemy_ov024_021f8628(tacticAI, memberIndex, partyMember, chosenActionId);
}
