#include <globaldefs.h>

struct Struct_02097280 {
    char unknown_0_[8];
    int pStrings_8_;
};

// USA: ResolveMonsterListStringOffset_02097280
extern "C" ARM int ResolveMonsterListStringOffset_02097280(Struct_02097280 *monsterListData, char *stringOffset, int fallbackString) {
    int isFallbackUsed = 1;
    int byteOffset = (int)(stringOffset - (char *)0);
    if (byteOffset != -1) {
        if (monsterListData->pStrings_8_ != 0) {
            isFallbackUsed = 0;
        }
    }
    if (isFallbackUsed == 0) {
        return monsterListData->pStrings_8_ + byteOffset;
    }
    return fallbackString;
}
