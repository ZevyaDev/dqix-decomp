#include <globaldefs.h>

struct Struct_02085a80 {
    char unknown_0_[0x2ac];
    short weaponItemId_2ac_;
    char unknown_2ae_[0x304 - 0x2ae];
    int packedWeaponDamageMultipliers_304_;
};

// USA: GetWeaponElementalDamageMultiplier_02085a80
extern "C" ARM float GetWeaponElementalDamageMultiplier_02085a80(struct Struct_02085a80* memberData) {
    if (memberData->weaponItemId_2ac_ <= 0) {
        return 1.0f;
    }
    return (float)((memberData->packedWeaponDamageMultipliers_304_ << 20) >> 26) / 10.0f;
}
