#include <globaldefs.h>

// USA: IsFirstStrikeWeaponEquipped_02085180
extern "C" ARM int IsFirstStrikeWeaponEquipped_02085180(unsigned char* memberData) {
    if (*(short*)(memberData + 0x2ac) <= 0) return 0;
    return (((unsigned int)*(int*)(memberData + 0x2f4) << 25) >> 31) != 0;
}
