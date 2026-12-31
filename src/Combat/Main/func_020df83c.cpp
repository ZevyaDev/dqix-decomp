#include <globaldefs.h>
#include "std_library_functions.h"

// USA: ClearGroupedTextTable_020df83c
extern "C" ARM void ClearGroupedTextTable_020df83c(void* table) {
    memset(table, 0, 0x10);
}
