#include <globaldefs.h>

struct Struct_ov025_021e13e0_3 {
    char unknown_0_[0x10];
    unsigned int unknown_10_;
};

struct Struct_ov025_021e13e0 {
    unsigned short flags_0_;
    char unknown_2_[0x146];
    Struct_ov025_021e13e0_3* pMonsterBattleData_148_;
};

struct Struct_ov025_021e13e0_2 {
    unsigned char unknown_0_;
    unsigned char cellMark_1_;
    char unknown_2_[6];
    Struct_ov025_021e13e0* pCombatant_8_;
};

extern "C" unsigned int GetCombatantCell_020493a4(unsigned char*);
extern "C" unsigned int GetCombatantReservedCell_020493ec(unsigned char*);
extern "C" void MarkSurroundingCells_ov025_021e12f8(unsigned char* cellMap, int cell, int cellMark, unsigned char ringCount, int firstRing, int currentRing);

static inline void inline_ov025_021e13e0(unsigned char* arg0, unsigned int arg1, unsigned char arg2) {
    if (arg1 < 0x51) {
        arg0[arg1] = arg2;
    }
}

// USA: MarkCombatantCells_ov025_021e13e0
extern "C" ARM void MarkCombatantCells_ov025_021e13e0(unsigned char* cellMap, Struct_ov025_021e13e0_2* combatantEntry) {
    if (combatantEntry == 0 || combatantEntry->pCombatant_8_ == 0) {
        return;
    }
    unsigned int cell = GetCombatantCell_020493a4((unsigned char*)combatantEntry->pCombatant_8_);
    if (cell < 0x51) {
        inline_ov025_021e13e0(cellMap, cell, combatantEntry->cellMark_1_);
    }
    cell = GetCombatantReservedCell_020493ec((unsigned char*)combatantEntry->pCombatant_8_);
    if (cell < 0x51) {
        inline_ov025_021e13e0(cellMap, cell, combatantEntry->cellMark_1_);
    }
    Struct_ov025_021e13e0* combatant = combatantEntry->pCombatant_8_;
    if (!(combatant->flags_0_ & 0x400) || combatant->pMonsterBattleData_148_ == 0) {
        return;
    }
    unsigned int ringCount = (combatant->pMonsterBattleData_148_->unknown_10_ << 1) >> 30;
    if (ringCount == 0) {
        return;
    }
    MarkSurroundingCells_ov025_021e12f8(cellMap, cell, combatantEntry->cellMark_1_, ringCount, 0, 0);
}
