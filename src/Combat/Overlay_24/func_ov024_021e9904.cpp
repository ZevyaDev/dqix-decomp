#include <globaldefs.h>
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "GameState/GameState.h"

struct Struct_ov024_021e9904 { char unknown_0_[0x10]; void* pBattle_10_; };

// USA: SelectMagicalMightBuffMessage_ov024_021e9904
extern "C" ARM int SelectMagicalMightBuffMessage_ov024_021e9904(struct Struct_ov024_021e9904* actionRunner, int targetIndex, int actionData, int isLowering, signed char buff) {
    GameObject* target = GetCombatantByID((int)actionRunner->pBattle_10_, targetIndex);
    if (!target) return 0;
    if (isLowering == 0) {
        switch (buff) {
            case 2: return 0xd0;
            case 0: return 0x1b7;
            default: return 0xd1;
        }
    }
    switch (buff) {
        case -2: return 0x1b6;
        case 0: return 0x1b7;
        default: return 0x1b5;
    }
}
