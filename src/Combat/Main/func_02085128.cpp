#include <globaldefs.h>

// USA: IsMetalDamageBonusWeaponEquipped_02085128
extern "C" ARM int IsMetalDamageBonusWeaponEquipped_02085128(unsigned char* memberData) {
    if (*(short*)(memberData + 0x2ac) <= 0) return 0;
    return (((unsigned int)*(int*)(memberData + 0x2f4) << 27) >> 31) != 0;
}
