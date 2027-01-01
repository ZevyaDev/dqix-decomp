#include <globaldefs.h>

// USA: IsTensionLoweringWeaponEquipped_020851ac
extern "C" ARM int IsTensionLoweringWeaponEquipped_020851ac(unsigned char* memberData) {
    if (*(short*)(memberData + 0x2ac) <= 0) return 0;
    return (((unsigned int)*(int*)(memberData + 0x2f4) << 24) >> 31) != 0;
}
