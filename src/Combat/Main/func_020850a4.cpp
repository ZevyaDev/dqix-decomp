#include <globaldefs.h>

// USA: IsAllEnemiesAttackWeaponEquipped_020850a4
extern "C" ARM int IsAllEnemiesAttackWeaponEquipped_020850a4(unsigned char* memberData) {
    if (*(short*)(memberData + 0x2ac) <= 0) return 0;
    return (((unsigned int)*(int*)(memberData + 0x2f4) << 30) >> 31) != 0;
}
