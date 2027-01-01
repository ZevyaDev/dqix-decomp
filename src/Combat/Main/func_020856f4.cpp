#include <globaldefs.h>

// USA: IsSpellcastingBlockWeaponEquipped_020856f4
extern "C" ARM int IsSpellcastingBlockWeaponEquipped_020856f4(unsigned char* memberData) {
    if (*(short*)(memberData + 0x2ac) <= 0) return 0;
    return (((unsigned int)*(int*)(memberData + 0x2f4) << 1) >> 31) != 0;
}
