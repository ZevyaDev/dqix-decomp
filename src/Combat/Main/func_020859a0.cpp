#include <globaldefs.h>

// USA: GetWeaponMaterialDamageMultiplier_020859a0
extern "C" ARM float GetWeaponMaterialDamageMultiplier_020859a0(char* memberData) {
    if (*(short*)(memberData + 0x2ac) <= 0) return 1.0f;
    return (float)((*(int*)(memberData + 0x300) << 14) >> 26) / 10.0f;
}
