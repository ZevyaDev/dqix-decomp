#include <globaldefs.h>
#include "std_library_functions.h"

// USA: ClearSavedNPCStates_0203e074
extern "C" ARM void ClearSavedNPCStates_0203e074(char* npcManager) {
    memset(npcManager + 0x9e, 0, 0x140);
    *(short*)(npcManager + 0x1de) = 0;
    *(int*)(npcManager + 0x1e4) = 0;
}
