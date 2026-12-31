#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Combat/Overlay_0/GetCombatantByID.h"

struct Struct_ov024_021dee84_4 { char unknown_0_[0x10]; int pBattle_10_; };

// USA: SelectMagicalMendingBuffMessage_ov024_021e9990
extern "C" ARM int SelectMagicalMendingBuffMessage_ov024_021e9990(Struct_ov024_021dee84_4* actionRunner, int targetIndex, int actionData, unsigned char isLowering, signed char buff) {
    GameObject* target = GetCombatantByID(actionRunner->pBattle_10_, targetIndex);
    if (target == NULL) return 0;
    if (isLowering != 0) goto retZero;
    switch (buff) {
        case 2: return 0xc4;
        default: return 0xc5;
    }
retZero:
    return 0;
}
