#include <globaldefs.h>
#include "std_library_functions.h"

// USA: CopyTruncatedString_020464a4
extern "C" ARM void CopyTruncatedString_020464a4(char* source, char* destination, int destinationSize) {
    if (source == NULL || destination == NULL) return;
    strncpy(destination, source, destinationSize - 1);
    destination[destinationSize - 1] = 0;
}
