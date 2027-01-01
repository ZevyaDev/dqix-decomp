#include <globaldefs.h>
#include "std_library_functions.h"

inline void* operator new(unsigned long, void* arg1) { return arg1; }

struct Struct_ov012_0218afbc { char unknown_0_[5]; };
extern Struct_ov012_0218afbc gBannedWordCheckerSymbols_ov012_0218afbc[];
extern "C" int FindFontGlyphIndex_020424e4(int text, int font);

// Actual callers provide their initialized checker char[0x3c]. Representation
// writes do not create or access an unrelated Obj021845f8 object.
// USA: InitBannedWordChecker_ov012_021845f8
extern "C" ARM void InitBannedWordChecker_ov012_021845f8(void* bannedWordChecker) {
    unsigned char* bannedWordCheckerBytes = static_cast<unsigned char*>(bannedWordChecker);
    memset(bannedWordCheckerBytes + 0x18, 0, 0xc);
    int* wordListFile = new (bannedWordCheckerBytes + 0x24) int;
    *wordListFile = 0;
    short* wordListFileSize = new (bannedWordCheckerBytes + 0x28) short;
    *wordListFileSize = 0;
    unsigned char* symbolGlyphIndex = bannedWordCheckerBytes + 0x2a;
    int i;
    for (i = 0; i < 15; ++i)
        *symbolGlyphIndex++ = (unsigned char)FindFontGlyphIndex_020424e4((int)&gBannedWordCheckerSymbols_ov012_0218afbc[i], 1);
}
