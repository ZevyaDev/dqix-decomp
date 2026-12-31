#include <globaldefs.h>

#include "Resource/TextEncoding.h"

// USA: FindShiftJISCode_02032e24
extern "C" ARM unsigned short FindShiftJISCode_02032e24(unsigned short charCode, struct Struct_020e743c* shiftJISTable, int lastIndex) {
    lastIndex++;
    while (lastIndex-- != 0) {
        if (shiftJISTable->charCode_2_ == charCode) return shiftJISTable->shiftJISCode_0_;
        shiftJISTable++;
    }
    return 0x8140;
}
