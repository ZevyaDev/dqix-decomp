#include <globaldefs.h>

// USA: GetWeaponHumanoidDamageMultiplier_020858c0
extern "C" ARM float GetWeaponHumanoidDamageMultiplier_020858c0(unsigned char* memberData) {
    if (*(short*)(memberData + 0x2ac) <= 0) return 1.0f;
    return (float)((*(int*)(memberData + 0x2fc) << 8) >> 26) / 10.0f;
}
