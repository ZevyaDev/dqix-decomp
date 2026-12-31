#include <globaldefs.h>

// USA: ClampInt_020d9808
extern "C" ARM int ClampInt_020d9808(int* value, int* minimum, int* maximum) {
    int minimumValue = *minimum;
    int clampedValue = *value;
    if (clampedValue <= minimumValue) {
        clampedValue = minimumValue;
    }
    if (clampedValue >= *maximum) {
        clampedValue = *maximum;
    }
    return clampedValue;
}
