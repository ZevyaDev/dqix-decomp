#include <globaldefs.h>

extern int gWeaponPlacements_02109a54;

// USA: GetWeaponPlacements_02099f60
extern "C" ARM int* GetWeaponPlacements_02099f60(void) {
    return &gWeaponPlacements_02109a54;
}
