#include <globaldefs.h>

// USA: GetSpellResistanceMultiplier_020748d0
extern "C" ARM float GetSpellResistanceMultiplier_020748d0(int spellResistanceBuff) {
    return 1.0f + -0.25f * spellResistanceBuff;
}
