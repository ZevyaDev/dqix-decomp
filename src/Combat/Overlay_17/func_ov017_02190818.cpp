#include <globaldefs.h>
#include "GameState/GameState.h"

// USA: IsPartyMemberInnStaff_ov017_02190818
extern "C" ARM int IsPartyMemberInnStaff_ov017_02190818(int memberIndex) {
	GameState* gameState = GameState::GetInstance();
	if (gameState->GetPartyMemberByIndex(memberIndex) == NULL)
		goto zero;
	{
	GameObject* headPart = gameState->GetGameObjectByIndex(memberIndex * 0xc + 0x14);
	if (headPart == NULL)
		goto zero;
	{
	short modelId = headPart->obj3D_.unknown_2_;
	if (modelId != 0x2347) {
		if (modelId != 0x2348) {
			if (modelId != 0x2349) {
				goto zero;
			}
		}
	}
	return 1;
	}
	}
zero:
	return 0;
}
