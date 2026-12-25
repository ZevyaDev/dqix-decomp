#include <globaldefs.h>
#include "GameState/GameState.h"

struct PartyMember_02053f7c_3;
extern "C" void SetPartyMemberBattleId_02053f7c(PartyMember_02053f7c_3* member, unsigned short battleId, int isForced);

// USA: ClearPartyBattleIds_ov017_02192594
extern "C" ARM void ClearPartyBattleIds_ov017_02192594(unsigned char* gameResources) {
	GameState* gameState = GameState::GetInstance();
	int i;
	for (i = 0; i < 4; i++) {
		GameObject* partyMember = gameState->GetPartyMemberByIndex(i);
		if (partyMember) {
			SetPartyMemberBattleId_02053f7c((struct PartyMember_02053f7c_3*)partyMember, 0, 1);
		}
	}
}
