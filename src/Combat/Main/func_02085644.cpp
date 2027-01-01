#include <globaldefs.h>

// USA: IsDazzleWeaponEquipped_02085644
extern "C" ARM int IsDazzleWeaponEquipped_02085644(unsigned char* memberData) {
    if (*(short*)(memberData + 0x2ac) <= 0) return 0;
    return (((unsigned int)*(int*)(memberData + 0x2f4) << 5) >> 31) != 0;
}
