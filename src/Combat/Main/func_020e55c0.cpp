#include <globaldefs.h>
#include "std_library_functions.h"

extern const char gBinExtension_020f2e20[];
extern const char gNatExtension_020f2e25[];

// USA: CopyAndReplaceFilename_020e55c0
extern "C" ARM int CopyAndReplaceFilename_020e55c0(char* dst, const char* src) {
    if (!dst || !src) return 0;
    sprintf(dst, src);
    char* extension = strstr(dst, gBinExtension_020f2e20);
    if (extension) strcpy(extension, gNatExtension_020f2e25);
    return 1;
}
