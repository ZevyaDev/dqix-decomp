#include <globaldefs.h>

// USA: GetWeaponTypeAtMenuRow_ov000_0218158c
extern "C" ARM int GetWeaponTypeAtMenuRow_ov000_0218158c(void* battleUI, int weaponTypeRow) {
    int weaponTypeMask = *(int*)((char*)battleUI + 0x68);
    int row = 0;
    int i;
    for (i = 0; i < 0xc; i++) {
        if (weaponTypeMask & (1 << i)) {
            if (row == weaponTypeRow) return i;
            row++;
        }
    }
    return 0;
}
