#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" ARM int ConvertWideCharacter_020019ac(void* dst, void* wideCharacter);

// USA: ConvertWideString_020019c8
extern "C" ARM int ConvertWideString_020019c8(char* dst, unsigned short* wideString, int dstSize) {
    int convertedLength = 0;
    if (dst == 0 || wideString == 0) return 0;
    char characterBytes[4];
    do {
        unsigned short wideCharacter = *wideString;
        if (wideCharacter == 0) {
            dst[convertedLength] = 0;
            goto done;
        }
        wideString++;
        int characterByteCount = ConvertWideCharacter_020019ac(characterBytes, (void*)(int)wideCharacter);
        if ((unsigned)(convertedLength + characterByteCount) > (unsigned)dstSize) goto done;
        strncpy(dst + convertedLength, characterBytes, characterByteCount);
        convertedLength += characterByteCount;
    } while ((unsigned)convertedLength <= (unsigned)dstSize);
done:
    return convertedLength;
}
