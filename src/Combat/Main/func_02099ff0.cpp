#include <globaldefs.h>
#include "std_library_functions.h"

// USA: ClearItemBattleParamTable_02099ff0
extern "C" ARM void* ClearItemBattleParamTable_02099ff0(void* battleParamTable) {
    return memset(battleParamTable, 0, 0xc);
}
