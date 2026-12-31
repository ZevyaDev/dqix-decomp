#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" int ConvertPartyMemberToPattyMember_ov017_021b6d60(int memberIndex, void* pattyMember);
extern "C" void AddPattyMember_02086778(void* party, void* pattyMember, int arg2, int arg3);

// USA: MovePartyMemberToPattyList_ov017_021b6c2c
extern "C" ARM int MovePartyMemberToPattyList_ov017_021b6c2c(int memberIndex, int isJoiningParty) {
	char pattyMember[0x23c];
	if (ConvertPartyMemberToPattyMember_ov017_021b6d60(memberIndex, pattyMember) == 0) {
		return -1;
	}
	GameState* gameState = GameState::GetInstance();
	void* party = GetParty_02010828(gameState);
	AddPattyMember_02086778(party, pattyMember, 0, isJoiningParty);
	int pattyMemberId = pattyMember[0];
	pattyMemberId = (pattyMemberId << 26) >> 26;
	return pattyMemberId;
}
