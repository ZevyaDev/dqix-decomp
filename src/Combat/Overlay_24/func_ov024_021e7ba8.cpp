#include <globaldefs.h>
#include "GameState/GameState.h"

// USA: HasKnightWatch_ov024_021e7ba8
extern "C" ARM int HasKnightWatch_ov024_021e7ba8(GameObject* combatant) {
    return (*(unsigned int*)((char*)combatant->currentStats_ + 0x18) & 0x800) != 0;
}
