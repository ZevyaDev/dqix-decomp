#include <globaldefs.h>
#include "std_library_functions.h"

// USA: SetQuestMessageWorldOwnerName_020d9dc4
extern "C" ARM void SetQuestMessageWorldOwnerName_020d9dc4(char* task, char* worldOwnerName) {
    memcpy(task + 0x10, worldOwnerName, strlen(worldOwnerName));
}
