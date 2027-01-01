#include <globaldefs.h>

// USA: SetFieldMenuTaskItemHandoverFlags_ov017_021a55a4
extern "C" ARM void SetFieldMenuTaskItemHandoverFlags_ov017_021a55a4(unsigned char* fieldMenuTask, unsigned char isItemHandover, unsigned char isChosenItemRemoved) {
    fieldMenuTask[0x20] = isItemHandover;
    fieldMenuTask[0x21] = isChosenItemRemoved;
}
