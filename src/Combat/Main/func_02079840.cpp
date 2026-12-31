#include <globaldefs.h>

struct Struct_02079840 {
    char unknown_0_[8];
    int pStrings_8_;
};

// USA: ResolveActionStringOffset_02079840
extern "C" ARM int ResolveActionStringOffset_02079840(Struct_02079840 *actionTable, char *stringOffset, int fallbackString) {
    int isFallbackUsed = 1;
    int byteOffset = (int)(stringOffset - (char *)0);
    if (byteOffset != -1) {
        if (actionTable->pStrings_8_ != 0) {
            isFallbackUsed = 0;
        }
    }
    if (isFallbackUsed == 0) {
        return actionTable->pStrings_8_ + byteOffset;
    }
    return fallbackString;
}
