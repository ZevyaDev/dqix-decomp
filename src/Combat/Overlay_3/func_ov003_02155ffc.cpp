#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" unsigned short GetLevel_0202053c(void* gameObject);

// USA: IsAbbeyMemberBelowLevel99_ov003_02155ffc
extern "C" ARM int IsAbbeyMemberBelowLevel99_ov003_02155ffc(void* abbey, int memberIndex) {
	GameObject* member = GameState::GetInstance()->GetPartyMemberByIndex(memberIndex);
	int isBelowLevel99 = 0;
	if (member != NULL) {
		isBelowLevel99 = (GetLevel_0202053c(member) != 0x63);
	}
	return isBelowLevel99;
}
