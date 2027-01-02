#include <globaldefs.h>

#include "std_library_functions.h"

// USA: ClearFlagRange_0206dfe8
extern "C" ARM void ClearFlagRange_0206dfe8(void *flagManager, int firstFlag, int flagCount) {
    int nextByteIndex  = firstFlag / 8 + 1;
    int leadingBitCount = 8 - firstFlag % 8;
    int remainingBitCount  = flagCount - leadingBitCount;
    int wholeByteCount = remainingBitCount / 8;
    int trailingBitCount  = remainingBitCount % 8;
    if (wholeByteCount > 0) {
        memset((unsigned char *) flagManager + 0x8c + nextByteIndex, 0, wholeByteCount);
    }
    int trailingByteIndex         = nextByteIndex + wholeByteCount;
    unsigned char *flags = (unsigned char *) flagManager + 0x8c;
    flags[trailingByteIndex] >>= trailingBitCount;
    flags[trailingByteIndex] <<= trailingBitCount;
    flags[nextByteIndex - 1] <<= leadingBitCount;
    flags[nextByteIndex - 1] >>= leadingBitCount;
}
