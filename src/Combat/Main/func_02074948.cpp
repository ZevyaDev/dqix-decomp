#include <globaldefs.h>

extern float gHitFalloffMultipliers_020e88d0[];

// USA: GetHitFalloffMultiplier_02074948
extern "C" ARM float GetHitFalloffMultiplier_02074948(int hitIndex) {
    if (hitIndex < 0) hitIndex = 0;
    if (hitIndex > 4) hitIndex = 4;
    return gHitFalloffMultipliers_020e88d0[hitIndex];
}
