#include <globaldefs.h>

extern "C" int GetSignificantWordCount_ov031_0220bb24(unsigned short* words, int wordCount);

// USA: GetBigNumberSign_ov031_0220bb4c
extern "C" ARM int GetBigNumberSign_ov031_0220bb4c(unsigned short* words, int wordCount) {
    if (words[wordCount - 1] & 0x8000) {
        return -1;
    }
    return GetSignificantWordCount_ov031_0220bb24(words, wordCount) != 0;
}
