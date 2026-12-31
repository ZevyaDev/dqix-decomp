#include <globaldefs.h>
#include "std_library_functions.h"

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif

extern "C" int func_020d2ff0(const char* string);
#if defined(jpn)
extern "C" void __clear(void* arg0, int arg1);
extern char data_ov000_021846f7[];
extern char data_ov000_021846f4[];
#endif

// USA: CopyNameWithoutSuffixLetter_ov000_0217aa08
extern "C" ARM void CopyNameWithoutSuffixLetter_ov000_0217aa08(char* name, char* outName) {
    if (name == NULL || outName == NULL) return;
#if !defined(jpn)
    if (name[0] == 0) return;
#endif
    sprintf(outName, name);
    int length = func_020d2ff0(outName);
#if defined(jpn)
    if (length <= 2) return;
    int suffixOffset = length - 2;
    char suffix[3];
    __clear(suffix, 3);
    memcpy(suffix, outName + suffixOffset, 2);
    if (strcmp(suffix, data_ov000_021846f7) < 0) return;
    if (strcmp(suffix, data_ov000_021846f4) <= 0) {
        outName[suffixOffset] = 0;
        outName[suffixOffset + 1] = 0;
    }
#else
    if (length <= 0) return;
    if (outName[length - 1] < 'A') return;
    if (outName[length - 1] > 'Q') return;
    outName[length - 1] = 0;
    if (outName[length - 2] == ' ') outName[length - 2] = 0;
#endif
}
