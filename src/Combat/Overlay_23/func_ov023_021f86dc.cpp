#include <globaldefs.h>

// USA: GetNumberLabelValue_ov023_021f86dc
extern "C" ARM int GetNumberLabelValue_ov023_021f86dc(unsigned char* numberLabel) {
    return *(int*)(numberLabel + 0x2c);
}
