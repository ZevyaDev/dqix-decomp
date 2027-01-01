#include <globaldefs.h>
#include "std_library_functions.h"

// USA: ResetPendingFlagManagerChanges_0206e70c
extern "C" ARM void ResetPendingFlagManagerChanges_0206e70c(char* flagManager) {
    memcpy(flagManager + 0x334, flagManager, 0xce);
    *(int*)(flagManager + 0x404) = 0;
    memcpy(flagManager + 0x40c, flagManager + 0x323, 0xf);
}
