#include <globaldefs.h>

// USA: IsInaccurateWeaponEquipped_02085204
extern "C" ARM int IsInaccurateWeaponEquipped_02085204(unsigned char* memberData) {
    if (*(short*)(memberData + 0x2ac) <= 0) return 0;
    return (((unsigned int)*(int*)(memberData + 0x2f4) << 20) >> 31) != 0;
}
