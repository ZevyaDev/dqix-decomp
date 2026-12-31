#include <globaldefs.h>
#include "GameState/GameState.h"

// USA: HasSoulAsylum_ov000_02156b08
extern "C" ARM int HasSoulAsylum_ov000_02156b08(GameObject* combatant) {
    return (*(unsigned int*)(combatant->currentStats_->unk1 + 4) & 0x40) != 0;
}
