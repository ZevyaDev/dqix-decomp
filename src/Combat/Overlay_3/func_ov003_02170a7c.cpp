#include <globaldefs.h>

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif

extern "C" void __clear(void* arg0, int arg1);
extern "C" int StringStartsWith_020d857c(signed char* string, signed char* prefix);
extern "C" char* strcpy(char* arg0, const char* arg1);
extern "C" void* memcpy(void* arg0, void* arg1, unsigned int arg2);
extern "C" int func_020d2ff0(const char* string);

struct Struct_ov003_0217f600 {
    signed char* pKana_0_;
    int unknown_4_;
    int unknown_8_;
};

struct Struct_ov003_0217f608 {
    const char* unknown_0_;
    int unknown_4_;
    int unknown_8_;
};

extern Struct_ov003_0217f600 gKanaRomanizationTable_ov003_0217f600[];
extern Struct_ov003_0217f600 data_ov003_0217f604[];
extern Struct_ov003_0217f608 data_ov003_0217f608[];

// USA: RomanizeKanaText_ov003_02170a7c
extern "C" ARM void RomanizeKanaText_ov003_02170a7c(signed char* kanaText, void* outText) {
    if (outText != 0 && kanaText != 0) {
        char romanizedText[16];
        int kanaSize = func_020d2ff0((const char*)kanaText) + 1;
        unsigned char remainingSize = kanaSize;
        unsigned char rowIndex = 0;
        __clear(romanizedText, 0x10);
        int romanizedLength = rowIndex;
        while (gKanaRomanizationTable_ov003_0217f600[rowIndex].pKana_0_ != 0 && remainingSize != 0) {
            int isMatch = 0;
            if (StringStartsWith_020d857c(kanaText, gKanaRomanizationTable_ov003_0217f600[rowIndex].pKana_0_) != 0) {
                isMatch = 1;
            } else if (StringStartsWith_020d857c(kanaText, data_ov003_0217f604[rowIndex].pKana_0_) != 0) {
                isMatch = 1;
            }
            if (isMatch == 0) {
                rowIndex = rowIndex + 1;
                continue;
            }
            const char* romaji = *(const char* const*)((char*)data_ov003_0217f608 + (int)rowIndex * 12);
            strcpy(romanizedText + romanizedLength, romaji);
            romanizedLength += func_020d2ff0(romaji);
            remainingSize = remainingSize - 2;
            kanaText += 2;
            rowIndex = 0;
        }
        memcpy(outText, romanizedText, 8);
    }
}
