#include <globaldefs.h>

// USA: GetWeaponZombieDamageMultiplier_02085850
extern "C" ARM float GetWeaponZombieDamageMultiplier_02085850(unsigned char* memberData) {
    if (*(short*)(memberData + 0x2ac) <= 0) return 1.0f;
    return (float)((*(int*)(memberData + 0x2fc) << 20) >> 26) / 10.0f;
}
