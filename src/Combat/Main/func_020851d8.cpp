#include <globaldefs.h>

// USA: IsOneDamageWeaponEquipped_020851d8
extern "C" ARM int IsOneDamageWeaponEquipped_020851d8(unsigned char* memberData) {
    if (*(short*)(memberData + 0x2ac) <= 0) {
        return 0;
    }
    return (((unsigned int)(*(int*)(memberData + 0x2f4)) << 0x15) >> 0x1f) != 0;
}
