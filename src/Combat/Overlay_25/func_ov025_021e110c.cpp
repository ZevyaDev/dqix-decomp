#include <globaldefs.h>

struct Struct_ov025_021e110c_2 {
    char unknown_0_[0x10];
    unsigned int unknown_10_;
};

struct Struct_ov025_021e110c {
    unsigned char unknown_0_;
    unsigned char cellMark_1_;
    char unknown_2_[6];
    unsigned char* pCombatant_8_;
};

extern "C" int GetCombatantCell_020493a4(unsigned char*);
extern "C" int GetCombatantDestinationCell_020493c8(unsigned char*);
extern "C" int GetCombatantReservedCell_020493ec(unsigned char*);
extern "C" void MarkSurroundingCells_ov025_021e12f8(unsigned char* cellMap, int cell, int cellMark, int ringCount, int firstRing, int currentRing);

static inline void inline_ov025_021e110c(unsigned char* arg0, unsigned int arg1, unsigned char arg2) {
    if (arg1 < 0x51) {
        arg0[arg1] = arg2;
    }
}

// USA: RebuildCellMap_ov025_021e110c
extern "C" ARM void RebuildCellMap_ov025_021e110c(unsigned char* cellMap, Struct_ov025_021e110c* combatants, int combatantCount) {
    for (int i = 0; i < 0x51; i++) {
        if (cellMap[i] < 0xff) {
            cellMap[i] = 0;
        }
    }
    for (int i = 0; i < combatantCount; i++) {
        unsigned int cell = GetCombatantDestinationCell_020493c8(combatants[i].pCombatant_8_);
        if (cell >= 0x51) {
            cell = GetCombatantCell_020493a4(combatants[i].pCombatant_8_);
        }
        if (cell < 0x51) {
            inline_ov025_021e110c(cellMap, cell, combatants[i].cellMark_1_);
        }
        unsigned char* combatant = combatants[i].pCombatant_8_;
        Struct_ov025_021e110c_2* monsterBattleData;
        if ((*(unsigned short*)combatant & 0x400) && (monsterBattleData = *(Struct_ov025_021e110c_2**)(combatant + 0x148)) != 0) {
            unsigned int ringCount = (monsterBattleData->unknown_10_ << 1) >> 0x1e;
            if (ringCount != 0) {
                MarkSurroundingCells_ov025_021e12f8(cellMap, cell, combatants[i].cellMark_1_, ringCount & 0xff, 0, 0);
            }
        }
        unsigned int reservedCell = GetCombatantReservedCell_020493ec(combatants[i].pCombatant_8_);
        if (reservedCell < 0x51) {
            inline_ov025_021e110c(cellMap, reservedCell, combatants[i].cellMark_1_);
        }
    }
}
