#include <globaldefs.h>

struct Struct_ov000_02155a04 { unsigned short currHP_0_; unsigned short unknown_2_; unsigned short maxHP_4_; };

// USA: GetCombatantHPRatio_ov000_02155a04
extern "C" ARM float GetCombatantHPRatio_ov000_02155a04(char* combatant) {
    struct Struct_ov000_02155a04* currentStats = *(struct Struct_ov000_02155a04**)(combatant + 0x138);
    if ((float)currentStats->currHP_0_ == 0.0f) return 0.0f;
    return (float)currentStats->currHP_0_ / (float)currentStats->maxHP_4_;
}
