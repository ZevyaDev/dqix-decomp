#include <globaldefs.h>

// USA: GetWeaponDemonDamageMultiplier_020858f8
extern "C" ARM float GetWeaponDemonDamageMultiplier_020858f8(unsigned char* memberData) {
    if (*(short*)(memberData + 0x2ac) <= 0) return 1.0f;
    return (float)((*(int*)(memberData + 0x2fc) << 2) >> 26) / 10.0f;
}
