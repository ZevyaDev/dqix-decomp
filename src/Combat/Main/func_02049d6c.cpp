#include <globaldefs.h>

struct Struct_02033834;
extern "C" void _ZN8Vector3iaSERKS_(int* arg0, int* arg1);
extern "C" void PlaceCombatantOnCell_02048cf0(void* combatant, int isCurrentCellKept);
extern "C" void SetFacingInstantly_02033874(struct Struct_02033834* object, int angle);

struct Struct_020e7b18 { unsigned int components_0_[3]; };
extern "C" const struct Struct_020e7b18 gInitialCombatantCellPosition_020e7b18;

struct Struct_02049d6c {
    unsigned int unknown_0_, lineupX_4_, lineupFacing_8_, lineupZ_c_;
    unsigned char unknown_10_[0x10];
    unsigned int flags_20_;
};

struct Struct_02049d6c_2 {
    unsigned char unknown_0_[0x44];
    unsigned int position_44_[3];
    unsigned char unknown_50_[0xec];
    struct Struct_02049d6c* pBattleState_13c_;
};

// USA: MoveCombatantToLineupPositionInstantly_02049d6c
extern "C" ARM void MoveCombatantToLineupPositionInstantly_02049d6c(struct Struct_02049d6c_2* combatant) {
    if (combatant->pBattleState_13c_ == NULL) return;
    PlaceCombatantOnCell_02048cf0(combatant, 0);
    combatant->pBattleState_13c_->flags_20_ &= ~0x21;
    struct Struct_02049d6c* battleState = combatant->pBattleState_13c_;
    battleState->flags_20_ |= 2;
    struct Struct_020e7b18 position = gInitialCombatantCellPosition_020e7b18;
    position.components_0_[0] = combatant->pBattleState_13c_->lineupX_4_;
    position.components_0_[2] = combatant->pBattleState_13c_->lineupZ_c_;
    unsigned int angle = combatant->pBattleState_13c_->lineupFacing_8_;
    _ZN8Vector3iaSERKS_((int*)combatant->position_44_, (int*)&position);
    SetFacingInstantly_02033874((struct Struct_02033834*)combatant, angle);
}
