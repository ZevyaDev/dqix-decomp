#include <globaldefs.h>

extern "C" void _ZN8Vector3iaSERKS_(int* arg0, int* arg1);

struct Struct_02033834;
extern "C" void SetFacingInstantly_02033874(struct Struct_02033834* object, int angle);

struct Struct_020e7b24 { unsigned int components_0_[3]; };
extern "C" const struct Struct_020e7b24 gInitialCombatantCellPosition_020e7b24;

struct Struct_02049e00 {
    unsigned char unknown_0_[0x10];
    unsigned int cellX_10_, cellFacing_14_, cellZ_18_;
    unsigned char unknown_1c_[4];
    unsigned int flags_20_;
};

struct Struct_02049e00_2 {
    unsigned char unknown_0_[0x44];
    unsigned int position_44_[3];
    unsigned char unknown_50_[0xec];
    struct Struct_02049e00* pBattleState_13c_;
};

// USA: MoveCombatantToCellPositionInstantly_02049e00
extern "C" ARM void MoveCombatantToCellPositionInstantly_02049e00(struct Struct_02049e00_2* combatant) {
    if (combatant->pBattleState_13c_ == NULL) return;
    combatant->pBattleState_13c_->flags_20_ &= ~0x22;
    Struct_02049e00* battleState = combatant->pBattleState_13c_;
    battleState->flags_20_ |= 1;
    struct Struct_020e7b24 position = gInitialCombatantCellPosition_020e7b24;
    position.components_0_[0] = combatant->pBattleState_13c_->cellX_10_;
    position.components_0_[2] = combatant->pBattleState_13c_->cellZ_18_;
    unsigned int angle = combatant->pBattleState_13c_->cellFacing_14_;
    _ZN8Vector3iaSERKS_((int*)combatant->position_44_, (int*)&position);
    SetFacingInstantly_02033874((struct Struct_02033834*)combatant, angle);
}
