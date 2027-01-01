#include <globaldefs.h>

// USA: IsSleepWeaponEquipped_02085670
extern "C" ARM int IsSleepWeaponEquipped_02085670(unsigned char* memberData) {
    if (*(short*)(memberData + 0x2ac) <= 0) return 0;
    return (((unsigned int)*(int*)(memberData + 0x2f4) << 4) >> 31) != 0;
}
