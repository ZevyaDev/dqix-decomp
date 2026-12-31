#include <globaldefs.h>
#include "std_library_functions.h"

extern int gSimpleStartResult_ov031_0224f7dc;

// USA: CopySimpleStartResult_ov031_02222adc
extern "C" THUMB int CopySimpleStartResult_ov031_02222adc(void* resultBytes) {
    memcpy(resultBytes, &gSimpleStartResult_ov031_0224f7dc, 0xe8);
    return 1;
}
