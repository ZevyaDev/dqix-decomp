#include <globaldefs.h>

// USA: GetWeaponMachineDamageMultiplier_02085930
extern "C" ARM float GetWeaponMachineDamageMultiplier_02085930(char* memberData) {
    if (*(short*)(memberData + 0x2ac) <= 0) return 1.0f;
    return (float)((*(int*)(memberData + 0x300) << 26) >> 26) / 10.0f;
}
