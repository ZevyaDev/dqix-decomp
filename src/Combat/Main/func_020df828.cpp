#include <globaldefs.h>
#include "std_library_functions.h"

// USA: ClearGroupedTextTable_020df828
extern "C" ARM void* ClearGroupedTextTable_020df828(void* table) {
    return memset(table, 0, 0x10);
}
