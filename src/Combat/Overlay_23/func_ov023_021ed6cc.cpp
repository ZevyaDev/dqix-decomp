#include <globaldefs.h>

extern "C" int GetEarnedAccoladeBits_020ac460(void* earnedBits);

// USA: IsAccoladeEarned_ov023_021ed6cc
extern "C" ARM bool IsAccoladeEarned_ov023_021ed6cc(int accoladeId) {
    unsigned int earnedBits[15];
    GetEarnedAccoladeBits_020ac460(earnedBits);
    int wordIndex = accoladeId / 32;
    int bitIndex = accoladeId % 32;
    int isEarned = 0;
    if (earnedBits[wordIndex] & (1 << bitIndex)) isEarned = 1;
    return isEarned != 0;
}
