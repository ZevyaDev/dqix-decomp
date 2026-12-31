#include <globaldefs.h>

struct Struct_02049520_2;
extern "C" void ClearSidestep_02049550(struct Struct_02049520_2* sidestep);

struct Struct_02049520 {
    unsigned char unknown_0_[0x20];
    unsigned int flags_20_;
};
struct Struct_02048f64_3 {
    unsigned char unknown_0_[0x13c];
    struct Struct_02049520* pBattleState_13c_;
};

// USA: ResetCombatantSidestep_02049520
extern "C" ARM void ResetCombatantSidestep_02049520(struct Struct_02048f64_3* combatant) {
    struct Struct_02049520* battleState = combatant->pBattleState_13c_;
    if (battleState == NULL) return;
    ClearSidestep_02049550((struct Struct_02049520_2*)((unsigned char*)battleState + 0x4e));
    combatant->pBattleState_13c_->flags_20_ &= ~0x4;
}
