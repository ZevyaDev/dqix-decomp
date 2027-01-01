#include <globaldefs.h>
#include "std_library_functions.h"

extern int gActionLine_02107850;

// USA: ClearActionLine_02048994
extern "C" ARM void ClearActionLine_02048994(void) {
    memset(&gActionLine_02107850, 0, 0x20);
}
