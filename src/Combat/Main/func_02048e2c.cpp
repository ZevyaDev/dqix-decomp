#include "Combat/FormationPosition.h"
#include <globaldefs.h>

struct Struct_02048e2c_2 {
    char unknown_0_[0x10];
    int unknown_10_[3];
    char unknown_1c_[0x4];
    unsigned int flags_20_;
    unsigned char pathCells_24_[0x10];
    unsigned char pathCellCount_34_;
    char unknown_35_[0x3];
    int pathProgress_38_;
    unsigned short pathSpeedScale_3c_;
    char unknown_3e_[0x2];
    int pathStart_40_[3];
};

struct Struct_02048e2c {
    char unknown_0_[0x13c];
    Struct_02048e2c_2 *pBattleState_13c_;
    Struct_02048e2c_2 *inline_02048e2c() const { return pBattleState_13c_; }
};

static inline CellPosition_02048cf0 inline_02048e2c_2(const int &arg0) {
    return GetCellPosition_ov000_0216f74c(const_cast<int *>(&arg0));
}

// USA: StartCombatantPathMovement_02048e2c
extern "C" ARM void StartCombatantPathMovement_02048e2c(Struct_02048e2c *combatant) {
    if (combatant->pBattleState_13c_ == 0) {
        return;
    }

    {
        Struct_02048e2c_2 *battleState  = combatant->pBattleState_13c_;
        unsigned char previousCell = battleState->pathCells_24_[0];
        int i;
        int uniqueCellCount = 1;
        i      = uniqueCellCount;
        while (i < combatant->pBattleState_13c_->pathCellCount_34_) {
            const unsigned char *cells = battleState->pathCells_24_;
            cells += i;
            unsigned char cell = *cells;
            if (previousCell != cell) {
                combatant->inline_02048e2c()->pathCells_24_[uniqueCellCount] = cell;
                battleState                               = combatant->pBattleState_13c_;
                uniqueCellCount++;
                previousCell = battleState->pathCells_24_[i];
            }
            i++;
        }
        battleState->pathCellCount_34_ = uniqueCellCount;
    }

    if (combatant->pBattleState_13c_->pathCellCount_34_ <= 1) {
        combatant->pBattleState_13c_->pathCellCount_34_ = 0;
        return;
    }

    for (;;) {
        CellPosition_02048cf0 cellPosition = inline_02048e2c_2(combatant->pBattleState_13c_->pathCells_24_[1]);
        int x                  = cellPosition.x_0_;
        int z                  = cellPosition.z_4_;
        if (combatant->pBattleState_13c_->pathStart_40_[0] == x && combatant->pBattleState_13c_->pathStart_40_[2] == z) {
            combatant->pBattleState_13c_->pathCellCount_34_--;
            if (combatant->pBattleState_13c_->pathCellCount_34_ <= 1) {
                combatant->pBattleState_13c_->pathCellCount_34_ = 0;
                return;
            }
            for (int i = 1; i < combatant->pBattleState_13c_->pathCellCount_34_; i++) {
                combatant->pBattleState_13c_->pathCells_24_[i] = combatant->pBattleState_13c_->pathCells_24_[i + 1];
            }
        } else {
            combatant->pBattleState_13c_->flags_20_ |= 0x10;
            return;
        }
    }
}
