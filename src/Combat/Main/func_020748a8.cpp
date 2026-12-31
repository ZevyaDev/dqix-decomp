#include <globaldefs.h>

// USA: GetBreathResistanceMultiplier_020748a8
extern "C" ARM float GetBreathResistanceMultiplier_020748a8(int breathResistanceBuff) {
    return 1.0f + -0.25f * breathResistanceBuff;
}
