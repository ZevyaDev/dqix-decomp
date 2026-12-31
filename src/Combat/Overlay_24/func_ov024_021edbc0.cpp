#include <globaldefs.h>
#include "GameState/GameState.h"

// USA: HasVanish_ov024_021edbc0
extern "C" ARM int HasVanish_ov024_021edbc0(GameObject* combatant) {
    return (*(unsigned int*)((char*)combatant->currentStats_ + 0x14) & 0x8000000) != 0;
}
