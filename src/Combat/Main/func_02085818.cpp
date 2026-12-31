#include <globaldefs.h>

// USA: GetWeaponDragonDamageMultiplier_02085818
extern "C" ARM float GetWeaponDragonDamageMultiplier_02085818(unsigned char* memberData) {
    if (*(short*)(memberData + 0x2ac) <= 0) return 1.0f;
    return (float)((*(int*)(memberData + 0x2fc) << 26) >> 26) / 10.0f;
}
