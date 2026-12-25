#include <globaldefs.h>
#include "std_library_functions.h"

// USA: IsPageEndCode_02067a9c
extern "C" ARM bool IsPageEndCode_02067a9c(void* window, void* text) {
    unsigned short code;
    memcpy(&code, text, 2);
    if (code >= 0xff01u && code <= 0xff0du) return 1;
    return 0;
}
