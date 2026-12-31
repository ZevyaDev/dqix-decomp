#include <globaldefs.h>
#include "GameState/GameState.h"

// USA: HasEerieLight_ov000_02156cac
extern "C" ARM int HasEerieLight_ov000_02156cac(GameObject* combatant) {
    return (*(unsigned int*)(combatant->currentStats_->unk1 + 4) & 0x10) != 0;
}
