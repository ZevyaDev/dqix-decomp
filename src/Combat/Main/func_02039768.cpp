#include <globaldefs.h>
#include "GameState/GameState.h"
extern "C" void* GetParty_02010828(GameState*);
#include "std_library_functions.h"
struct GameObject;

// USA: SetPartyTrickSlots_02039768
extern "C" ARM void SetPartyTrickSlots_02039768(GameObject* protagonist, void* trickSlots) {
    GameState* gameState = GameState::GetInstance();
    memcpy((char*)GetParty_02010828(gameState) + 0x2c8d, trickSlots, 7);
}
