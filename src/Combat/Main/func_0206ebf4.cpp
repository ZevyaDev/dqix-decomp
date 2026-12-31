#include <globaldefs.h>
#include "std_library_functions.h"

// USA: ClearTalkCounts_0206ebf4
extern "C" ARM void ClearTalkCounts_0206ebf4(char* talkCounts) {
    memset(talkCounts, 0, 0x80);
    memset(talkCounts + 0x80, 0, 0x80);
}
