#include <globaldefs.h>
#include "GameState/GameState.h"

// USA: SetPartyTrickSlot_0203970c
extern "C" ARM void SetPartyTrickSlot_0203970c(void* protagonist, int slotIndex, int trick) {
    char* partyBytes = (char*)GetParty_02010828((GameState*)(GameState::GetInstance())) + slotIndex;
    partyBytes[0x2c8d] = (char)trick;
}
