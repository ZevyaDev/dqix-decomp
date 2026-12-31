#include <globaldefs.h>

// USA: GetWeaponAquaticDamageMultiplier_02085888
extern "C" ARM float GetWeaponAquaticDamageMultiplier_02085888(unsigned char* memberData) {
    if (*(short*)(memberData + 0x2ac) <= 0) return 1.0f;
    return (float)((*(int*)(memberData + 0x2fc) << 14) >> 26) / 10.0f;
}
