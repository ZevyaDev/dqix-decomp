#include <globaldefs.h>

// USA: GetBigNumberTopTwoWordsAs48Bits_ov031_0220c09c
extern "C" ARM unsigned int GetBigNumberTopTwoWordsAs48Bits_ov031_0220c09c(volatile unsigned short* top) {
    unsigned short topWord = top[0];
    unsigned short secondWord = top[-1];
    (void)topWord;
    return (unsigned int)secondWord << 16;
}
