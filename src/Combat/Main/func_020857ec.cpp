#include <globaldefs.h>

// USA: IsDefenseLoweringWeaponEquipped_020857ec
extern "C" ARM int IsDefenseLoweringWeaponEquipped_020857ec(unsigned char* memberData) {
    if (*(short*)(memberData + 0x2ac) <= 0) return 0;
    return (((unsigned int)*(int*)(memberData + 0x2f8) << 28) >> 31) != 0;
}
