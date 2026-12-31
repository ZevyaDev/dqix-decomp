#include <globaldefs.h>
#include "GameState/GameState.h"

// USA: HasKnightWatch_ov000_02156af0
extern "C" ARM int HasKnightWatch_ov000_02156af0(GameObject* combatant) {
    return (*(unsigned int*)(combatant->currentStats_->unk1 + 4) & 0x800) != 0;
}
