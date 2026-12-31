#include <globaldefs.h>

struct Struct_02049fc0 { unsigned char unknown_0_[0x64]; float alphaChangePerTick_64_; };
struct Struct_02049fc0_2 { unsigned char unknown_0_[0x13c]; Struct_02049fc0* pBattleState_13c_; };

// USA: IsCombatantAlphaChanging_02049fc0
extern "C" ARM int IsCombatantAlphaChanging_02049fc0(Struct_02049fc0_2* combatant) {
    Struct_02049fc0* battleState = combatant->pBattleState_13c_;
    if (battleState == 0) {
        return 0;
    }
    return battleState->alphaChangePerTick_64_ != 0.0f;
}
