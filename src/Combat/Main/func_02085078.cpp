#include <globaldefs.h>

// USA: IsGroupAttackWeaponEquipped_02085078
extern "C" ARM int IsGroupAttackWeaponEquipped_02085078(unsigned char* memberData) {
    if (*(short*)(memberData + 0x2ac) <= 0) return 0;
    return ((unsigned int)((*(int*)(memberData + 0x2f4)) << 31) >> 31) != 0;
}
