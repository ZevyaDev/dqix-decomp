#include <globaldefs.h>
#include "std_library_functions.h"

extern char gEmptyString_ov001_02164d10;

// USA: ClearActorCommand_ov001_02159cfc
extern "C" ARM void ClearActorCommand_ov001_02159cfc(char* command) {
    *(int*)(command + 0x0) = 0;
    memset(command + 0x4, 0, 0xc);
    *(int*)(command + 0x10) = 0;
    *(int*)(command + 0x14) = 0;
    *(int*)(command + 0x18) = 0;
    strcpy(command + 0x1c, &gEmptyString_ov001_02164d10);
    *(int*)(command + 0x3c) = 0;
}
