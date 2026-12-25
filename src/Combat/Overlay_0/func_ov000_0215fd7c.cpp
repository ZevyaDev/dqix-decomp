#include <globaldefs.h>
#include "std_library_functions.h"

// USA: ClearActionResult_ov000_0215fd7c
extern "C" ARM void ClearActionResult_ov000_0215fd7c(void* result) {
    memset(result, 0, 0x20);
}
