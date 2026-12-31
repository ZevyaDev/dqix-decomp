#include <globaldefs.h>

// USA: GetWeaponBeastDamageMultiplier_02085968
extern "C" ARM float GetWeaponBeastDamageMultiplier_02085968(char* memberData) {
    if (*(short*)(memberData + 0x2ac) <= 0) return 1.0f;
    return (float)((*(int*)(memberData + 0x300) << 20) >> 26) / 10.0f;
}
