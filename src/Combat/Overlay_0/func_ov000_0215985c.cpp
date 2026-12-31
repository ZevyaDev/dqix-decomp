#include <globaldefs.h>
#include "GameState/GameState.h"

// USA: IsSpellcastingBlocked_ov000_0215985c
extern "C" ARM int IsSpellcastingBlocked_ov000_0215985c(GameObject* combatant) {
    return (*(unsigned int*)((char*)combatant->currentStats_ + 0x14) & 0x100) != 0;
}
