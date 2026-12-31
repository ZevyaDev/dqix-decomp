#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" int RemoveItemFromBagsOrHeldItems_02086d88(unsigned char* party, int itemId);

// USA: HandOverMiniMedals_ov004_02167a0c
extern "C" ARM int HandOverMiniMedals_ov004_02167a0c(void* menu, int medalCount) {
	unsigned char* party = (unsigned char*)GetParty_02010828(GameState::GetInstance());
	int i;
	int handedInCount;
	for (i = 0; i < medalCount; i++) {
		RemoveItemFromBagsOrHeldItems_02086d88(party, 0x5617);
	}
	handedInCount = *(int*)(party + 0xf74) + medalCount;
	handedInCount = (short)handedInCount;
	if (handedInCount > 0x1f4) {
		handedInCount = 0x1f4;
	}
	*(int*)(party + 0xf74) = handedInCount;
	return 0;
}
