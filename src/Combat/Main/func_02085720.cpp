#include <globaldefs.h>

// USA: IsTerrorWeaponEquipped_02085720
extern "C" ARM int IsTerrorWeaponEquipped_02085720(unsigned char* memberData) {
    if (*(short*)(memberData + 0x2ac) <= 0) return 0;
    return ((unsigned int)*(int*)(memberData + 0x2f4) >> 31) != 0;
}
