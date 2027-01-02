#include <globaldefs.h>

// USA: SetNumberLabelValue_ov023_021f6504
extern "C" ARM void SetNumberLabelValue_ov023_021f6504(void* numberLabel, int value) {
    *(int*)((char*)numberLabel + 0x2c) = value;
}
