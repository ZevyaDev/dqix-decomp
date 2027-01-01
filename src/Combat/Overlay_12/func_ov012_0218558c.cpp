#include <globaldefs.h>

struct Struct_ov012_0218558c_2 {
    int unknown_0_;
    int unknown_4_;
    char* pTexts_8_;
};

struct Struct_ov012_0218558c {
    char* pWords_0_[7];
    unsigned char unknown_1c_;
    unsigned char unknown_1d_;
    unsigned char wordCount_1e_;
};

// USA: RelocateBannedWordPattern_ov012_0218558c
extern "C" ARM int RelocateBannedWordPattern_ov012_0218558c(struct Struct_ov012_0218558c_2* patternTable, struct Struct_ov012_0218558c* pattern) {
    int wordIndex = 0;
    while (wordIndex < pattern->wordCount_1e_) {
        int isWordNull = 1;
        int wordOffset = (int)(pattern->pWords_0_[wordIndex] - (char*)0);
        char* word;
        if (wordOffset != -1 && patternTable->pTexts_8_ != 0) {
            isWordNull = 0;
        }
        if (isWordNull) {
            word = 0;
        } else {
            word = patternTable->pTexts_8_ + wordOffset;
        }
        pattern->pWords_0_[wordIndex] = word;
        wordIndex++;
    }
    return 1;
}
