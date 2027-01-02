#include <globaldefs.h>

extern "C" int GetCombatantReservedCell_020493ec(unsigned char* combatant);
extern "C" int GetCombatantCell_020493a4(unsigned char* combatant);
extern "C" void SetCombatantReservedCell_020493dc(unsigned char* combatant, unsigned char cell);

struct Struct_ov025_021e1ff4 {
    char unknown_0_[4];
    short objectIndex_4_;
};

struct Struct_ov025_021e1ff4_2 {
    unsigned char combatantIndex_0_;
    char unknown_1_[3];
    int isDisplaced_4_;
    unsigned char* pCombatant_8_;
};

// USA: BlockCellsAndDisplaceOthers_ov025_021e1ff4
extern "C" ARM void BlockCellsAndDisplaceOthers_ov025_021e1ff4(unsigned char* cells, int cellCount, unsigned char* cellMap, Struct_ov025_021e1ff4* actorObject,
                                        Struct_ov025_021e1ff4* targetObject, Struct_ov025_021e1ff4_2* combatants, int combatantCount) {
    if (actorObject == 0 || targetObject == 0) {
        return;
    }
    for (int i = 0; i < cellCount; i++) {
        if (cells[i] >= 0x51) {
            continue;
        }
        if (cells[i] < 0x51) {
            cellMap[cells[i]] = 0xff;
        }
        for (int j = 0; j < combatantCount; j++) {
            unsigned char* combatant = combatants[j].pCombatant_8_;
            int combatantIndex = combatants[j].combatantIndex_0_;
            if (combatantIndex == actorObject->objectIndex_4_ || combatantIndex == targetObject->objectIndex_4_) {
                continue;
            }
            int occupiedCell = GetCombatantReservedCell_020493ec(combatant);
            if (occupiedCell >= 0x51) {
                occupiedCell = GetCombatantCell_020493a4(combatant);
            }
            if (occupiedCell == cells[i]) {
                combatants[j].isDisplaced_4_ = 1;
                SetCombatantReservedCell_020493dc(combatant, 0xff);
            }
        }
    }
}
