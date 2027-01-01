#include <globaldefs.h>

struct Struct_02096f80 {
    char unknown_0_[12];
    int pStrings_c_;
};

// USA: ResolveMonsterInfoStringOffset_02096f80
extern "C" ARM int ResolveMonsterInfoStringOffset_02096f80(Struct_02096f80 *fileTable, char *stringOffset, int fallbackString) {
    int isFallbackUsed = 1;
    int byteOffset = (int)(stringOffset - (char *)0);
    if (byteOffset != -1) {
        if (fileTable->pStrings_c_ != 0) {
            isFallbackUsed = 0;
        }
    }
    if (isFallbackUsed == 0) {
        return fileTable->pStrings_c_ + byteOffset;
    }
    return fallbackString;
}
