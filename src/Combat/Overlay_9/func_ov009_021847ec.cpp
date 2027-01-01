#if defined(jpn)

#define LOW_REGION(j, u) (j)
#else
#define LOW_REGION(j, u) (u)
#endif
#include <globaldefs.h>

#include "std_library_functions.h"

struct Struct_ov009_0218aafc { char unknown_0_[5]; };
#if !defined(jpn)
extern struct Struct_ov009_0218aafc gBannedWordCheckerSymbols_ov009_0218aafc[];
#endif
extern "C" int FindFontGlyphIndex_020424e4(int text, int font);

struct Struct_ov009_021847ec {
#if !defined(jpn)
    char unknown_0_[0x18];
#endif
    char patternTable_18_[0xc];
    int pWordListFile_24_;
    short wordListFileSize_28_;
#if defined(jpn)
    unsigned short unknown_12_;
    int unknown_14_[2];
    int unknown_1c_;
#else
    unsigned char symbolGlyphIndices_2a_[15];
#endif
};

#if defined(jpn)
extern "C" int func_ov009_02185888(Struct_ov009_021847ec*);
#endif

// USA: InitBannedWordChecker_ov009_021847ec
extern "C" ARM void InitBannedWordChecker_ov009_021847ec(struct Struct_ov009_021847ec* bannedWordChecker) {
    memset(bannedWordChecker->patternTable_18_, 0, 0xc);
    bannedWordChecker->pWordListFile_24_ = 0;
    bannedWordChecker->wordListFileSize_28_ = 0;
#if defined(jpn)
    bannedWordChecker->unknown_14_[0] = -1;
    bannedWordChecker->unknown_14_[1] = -1;
    func_ov009_02185888(bannedWordChecker);
#else
    unsigned char* symbolGlyphIndex = bannedWordChecker->symbolGlyphIndices_2a_;
    int i;
    for (i = 0; i < 15; i++) {
        *symbolGlyphIndex++ = (unsigned char)FindFontGlyphIndex_020424e4((int)&gBannedWordCheckerSymbols_ov009_0218aafc[i], 1);
    }
#endif
}
