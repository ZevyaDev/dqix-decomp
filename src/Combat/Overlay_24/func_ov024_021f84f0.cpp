#include <globaldefs.h>

struct Struct_02053dc0 { char unknown_0_[0x19c]; void* pBattleCommand_19c_; };
extern "C" void* GetBattleCommand_02053dc0(struct Struct_02053dc0* partyMember);

extern "C" void EvaluateCandidateActions_ov024_021f9660(void* tacticAI);
extern "C" int CommandAttackOnWeakestEnemy_ov024_021f8628(void* tacticAI, void* memberIndex, void* partyMember, void* chosenActionId);
extern "C" int SetCommandFromRankedAction_ov024_021f691c(void* rankedAction, unsigned short* chosenActionId, void* battleCommand, int memberIndex);

struct Struct_ov024_021f84f0 { char unknown_0_[4]; short memberIndex_4_; };

// USA: RunMixItUpTactic_ov024_021f84f0
extern "C" ARM int RunMixItUpTactic_ov024_021f84f0(struct Struct_ov024_021f84f0* tacticAI, void* memberIndex, struct Struct_02053dc0* partyMember, unsigned short* chosenActionId) {
	void* battleCommand = GetBattleCommand_02053dc0(partyMember);
	if (!battleCommand) return (int)battleCommand;
	*(float*)((char*)tacticAI + 0x124) = 0.25f;
	EvaluateCandidateActions_ov024_021f9660(tacticAI);
	int isCommandSet = SetCommandFromRankedAction_ov024_021f691c((char*)tacticAI + 0xc8 + 0x400, chosenActionId, battleCommand, tacticAI->memberIndex_4_);
	if (isCommandSet) return isCommandSet;
	isCommandSet = SetCommandFromRankedAction_ov024_021f691c((char*)tacticAI + 0x98 + 0x400, chosenActionId, battleCommand, tacticAI->memberIndex_4_);
	if (isCommandSet) return isCommandSet;
	if (*(int*)((char*)tacticAI + 0xc) >= 4) {
		isCommandSet = SetCommandFromRankedAction_ov024_021f691c((char*)tacticAI + 0x128 + 0x400, chosenActionId, battleCommand, tacticAI->memberIndex_4_);
		if (isCommandSet) return isCommandSet;
	}
	if (*(int*)((char*)tacticAI + 0xc) >= 2) {
		isCommandSet = SetCommandFromRankedAction_ov024_021f691c((char*)tacticAI + 0x3a8, chosenActionId, battleCommand, tacticAI->memberIndex_4_);
		if (isCommandSet) return isCommandSet;
		isCommandSet = SetCommandFromRankedAction_ov024_021f691c((char*)tacticAI + 0x8 + 0x400, chosenActionId, battleCommand, tacticAI->memberIndex_4_);
		if (isCommandSet) return isCommandSet;
	} else {
		isCommandSet = SetCommandFromRankedAction_ov024_021f691c((char*)tacticAI + 0x3d8, chosenActionId, battleCommand, tacticAI->memberIndex_4_);
		if (isCommandSet) return isCommandSet;
		isCommandSet = SetCommandFromRankedAction_ov024_021f691c((char*)tacticAI + 0x38 + 0x400, chosenActionId, battleCommand, tacticAI->memberIndex_4_);
		if (isCommandSet) return isCommandSet;
	}
	return CommandAttackOnWeakestEnemy_ov024_021f8628(tacticAI, memberIndex, partyMember, chosenActionId);
}
