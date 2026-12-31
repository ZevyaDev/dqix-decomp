#include <globaldefs.h>

// USA: CountWeaponTypeMenuRows_ov000_0218155c
extern "C" ARM int CountWeaponTypeMenuRows_ov000_0218155c(void* battleUI) {
    int weaponTypeCount = 0;
    for (unsigned int i = 0; i < 12; i++) {
        if (*(unsigned int*)((char*)battleUI + 0x68) & (1 << i)) weaponTypeCount++;
    }
    return weaponTypeCount;
}
