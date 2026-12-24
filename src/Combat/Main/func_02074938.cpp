#include <globaldefs.h>

extern int gStanceDamageMultipliers_020e88c0[];

// USA: GetStanceDamageMultiplier_02074938
extern "C" ARM int GetStanceDamageMultiplier_02074938(int stance) {
    return gStanceDamageMultipliers_020e88c0[stance];
}
