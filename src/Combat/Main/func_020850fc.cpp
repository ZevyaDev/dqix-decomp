#include <globaldefs.h>

// USA: IsHPRecoveryWeaponEquipped_020850fc
extern "C" ARM int IsHPRecoveryWeaponEquipped_020850fc(unsigned char* memberData) {
    if (*(short*)(memberData + 0x2ac) <= 0) return 0;
    return (((unsigned int)*(int*)(memberData + 0x2f4) << 28) >> 31) != 0;
}
