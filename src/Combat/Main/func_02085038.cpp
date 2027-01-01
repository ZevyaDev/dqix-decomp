#include <globaldefs.h>

// USA: GetEquipmentCoupDeGraceChanceBonus_02085038
extern "C" ARM int GetEquipmentCoupDeGraceChanceBonus_02085038(char* memberData) {
    int chanceBonus = 0;
    int i;
    for (i = 0; i < 11; i++) {
        char* slotBase = memberData + i * 0x20;
        if (*(short*)(slotBase + 0x1ac) > 0) {
            unsigned int* equipData = *(unsigned int**)(slotBase + 0x194);
            chanceBonus += (equipData[1] << 5) >> 25;
        }
    }
    return chanceBonus;
}
