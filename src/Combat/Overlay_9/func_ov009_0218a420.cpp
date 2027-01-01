#include <globaldefs.h>

struct Struct_ov009_02189a4c_3 {
    const char* pWords_0_[5];
    signed char wordLengths_14_[5];
    unsigned char matchTypes_19_[5];
    unsigned char wordCount_1e_;
    char unknown_1f_;
};

struct Struct_ov009_02189a4c_2 {
    unsigned int header_0_;
    Struct_ov009_02189a4c_3* pPatterns_4_;
    char* pTexts_8_;
};

// USA: RelocateBannedWordPattern_ov009_0218a420
extern "C" ARM int RelocateBannedWordPattern_ov009_0218a420(Struct_ov009_02189a4c_2* patternTable, Struct_ov009_02189a4c_3* pattern)
{
    for (int i = 0; i < pattern->wordCount_1e_; i++)
    {
        bool isWordNull = true;
        int wordOffset = pattern->pWords_0_[i] - (const char*)0;
        if (wordOffset != -1 && patternTable->pTexts_8_ != 0)
            isWordNull = false;
        pattern->pWords_0_[i] = isWordNull ? 0 : patternTable->pTexts_8_ + wordOffset;
    }
    return 1;
}
