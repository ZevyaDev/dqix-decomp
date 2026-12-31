#include <globaldefs.h>
#include "GameState/GameState.h"

// USA: HasFocusPocus_ov000_0215830c
extern "C" ARM int HasFocusPocus_ov000_0215830c(GameObject* combatant) {
    return (*(unsigned int*)((char*)combatant->currentStats_ + 0x14) & 0x40000000) != 0;
}
