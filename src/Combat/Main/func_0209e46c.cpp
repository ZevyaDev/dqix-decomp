#include <globaldefs.h>
#include "std_library_functions.h"

// USA: ResetQuestBattleMessageAndAddedItem_0209e46c
extern "C" ARM void ResetQuestBattleMessageAndAddedItem_0209e46c(char* script) {
    *(int*)(script + 0x6c) = -1;
    memset(script + 0x70, 0, 0x10);
    *(int*)(script + 0x90) = -1;
    *(int*)(script + 0x94) = 0;
}
