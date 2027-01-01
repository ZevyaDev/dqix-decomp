#include <globaldefs.h>
#include "std_library_functions.h"

// USA: ClearPattyMemberHeldItemRecord_020865ec
extern "C" ARM void ClearPattyMemberHeldItemRecord_020865ec(char* heldItemRecord) {
    memset(heldItemRecord, 0, 0x14);
    *(char*)(heldItemRecord + 0x10) = -1;
}
