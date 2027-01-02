#include <globaldefs.h>

extern "C" ARM int GetVocationSkill_020dd11c(unsigned int vocation, unsigned int index);
extern unsigned char gVocationSkillEquipmentTypes_020ee700[];

// USA: HasVocationSkillForEquipmentType_020dd19c
extern "C" ARM int HasVocationSkillForEquipmentType_020dd19c(unsigned int vocation, int equipmentType) {
    int isFound = 0;
    for (unsigned char i = 0; i < 4; i++) {
        unsigned int skill = GetVocationSkill_020dd11c(vocation, i);
        if (skill != 0 && skill <= 0xe) {
            if (gVocationSkillEquipmentTypes_020ee700[skill] == equipmentType) {
                isFound = 1;
                break;
            }
        }
    }
    return isFound;
}
