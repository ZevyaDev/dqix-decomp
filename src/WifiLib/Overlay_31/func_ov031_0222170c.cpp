#include <globaldefs.h>

extern "C" const unsigned int gEncryptionTopByteTable_ov031_02246d10[256];   // Te0
extern "C" const unsigned int gEncryptionSecondByteTable_ov031_02247110[256];   // Te1
extern "C" const unsigned int gEncryptionThirdByteTable_ov031_02247510[256];   // Te2
extern "C" const unsigned int gEncryptionBottomByteTable_ov031_02247910[256];   // Te3
extern "C" const unsigned int gEncryptionSubstitutionTable_ov031_02247d10[256];   // Te4

#define Te0 gEncryptionTopByteTable_ov031_02246d10
#define Te1 gEncryptionSecondByteTable_ov031_02247110
#define Te2 gEncryptionThirdByteTable_ov031_02247510
#define Te3 gEncryptionBottomByteTable_ov031_02247910
#define Te4 gEncryptionSubstitutionTable_ov031_02247d10

#define GETU32(p) \
    (((unsigned int)(p)[0] << 24) ^ ((unsigned int)(p)[1] << 16) ^ \
     ((unsigned int)(p)[2] << 8) ^ ((unsigned int)(p)[3]))

#define PUTU32(ct, st) { \
    (ct)[0] = (unsigned char)((st) >> 24); \
    (ct)[1] = (unsigned char)((st) >> 16); \
    (ct)[2] = (unsigned char)((st) >> 8);  \
    (ct)[3] = (unsigned char)(st); }

// USA: EncryptCipherBlock_ov031_0222170c
extern "C" THUMB void EncryptCipherBlock_ov031_0222170c(const unsigned int *roundKeys, int roundCount,
                                           const unsigned char *inputBlock, unsigned char *outputBlock) {
    unsigned int firstWord, secondWord, thirdWord, fourthWord, nextFirstWord, nextSecondWord, nextThirdWord, nextFourthWord;
    int remainingRoundPairs;

    firstWord = GETU32(inputBlock     ) ^ roundKeys[0];
    secondWord = GETU32(inputBlock +  4) ^ roundKeys[1];
    thirdWord = GETU32(inputBlock +  8) ^ roundKeys[2];
    fourthWord = GETU32(inputBlock + 12) ^ roundKeys[3];

    remainingRoundPairs = roundCount >> 1;
    for (;;) {
        nextFirstWord =
            Te0[(firstWord >> 24)       ] ^
            Te1[(secondWord >> 16) & 0xff] ^
            Te2[(thirdWord >>  8) & 0xff] ^
            Te3[(fourthWord      ) & 0xff] ^
            roundKeys[4];
        nextSecondWord =
            Te0[(secondWord >> 24)       ] ^
            Te1[(thirdWord >> 16) & 0xff] ^
            Te2[(fourthWord >>  8) & 0xff] ^
            Te3[(firstWord      ) & 0xff] ^
            roundKeys[5];
        nextThirdWord =
            Te0[(thirdWord >> 24)       ] ^
            Te1[(fourthWord >> 16) & 0xff] ^
            Te2[(firstWord >>  8) & 0xff] ^
            Te3[(secondWord      ) & 0xff] ^
            roundKeys[6];
        nextFourthWord =
            Te0[(fourthWord >> 24)       ] ^
            Te1[(firstWord >> 16) & 0xff] ^
            Te2[(secondWord >>  8) & 0xff] ^
            Te3[(thirdWord      ) & 0xff] ^
            roundKeys[7];

        roundKeys += 8;
        if (--remainingRoundPairs == 0) {
            break;
        }

        firstWord =
            Te0[(nextFirstWord >> 24)       ] ^
            Te1[(nextSecondWord >> 16) & 0xff] ^
            Te2[(nextThirdWord >>  8) & 0xff] ^
            Te3[(nextFourthWord      ) & 0xff] ^
            roundKeys[0];
        secondWord =
            Te0[(nextSecondWord >> 24)       ] ^
            Te1[(nextThirdWord >> 16) & 0xff] ^
            Te2[(nextFourthWord >>  8) & 0xff] ^
            Te3[(nextFirstWord      ) & 0xff] ^
            roundKeys[1];
        thirdWord =
            Te0[(nextThirdWord >> 24)       ] ^
            Te1[(nextFourthWord >> 16) & 0xff] ^
            Te2[(nextFirstWord >>  8) & 0xff] ^
            Te3[(nextSecondWord      ) & 0xff] ^
            roundKeys[2];
        fourthWord =
            Te0[(nextFourthWord >> 24)       ] ^
            Te1[(nextFirstWord >> 16) & 0xff] ^
            Te2[(nextSecondWord >>  8) & 0xff] ^
            Te3[(nextThirdWord      ) & 0xff] ^
            roundKeys[3];
    }

    firstWord =
        (Te4[(nextFirstWord >> 24)       ] & 0xff000000) ^
        (Te4[(nextSecondWord >> 16) & 0xff] & 0x00ff0000) ^
        (Te4[(nextThirdWord >>  8) & 0xff] & 0x0000ff00) ^
        (Te4[(nextFourthWord      ) & 0xff] & 0x000000ff) ^
        roundKeys[0];
    PUTU32(outputBlock, firstWord);

    secondWord =
        (Te4[(nextSecondWord >> 24)       ] & 0xff000000) ^
        (Te4[(nextThirdWord >> 16) & 0xff] & 0x00ff0000) ^
        (Te4[(nextFourthWord >>  8) & 0xff] & 0x0000ff00) ^
        (Te4[(nextFirstWord      ) & 0xff] & 0x000000ff) ^
        roundKeys[1];
    PUTU32(outputBlock + 4, secondWord);

    thirdWord =
        (Te4[(nextThirdWord >> 24)       ] & 0xff000000) ^
        (Te4[(nextFourthWord >> 16) & 0xff] & 0x00ff0000) ^
        (Te4[(nextFirstWord >>  8) & 0xff] & 0x0000ff00) ^
        (Te4[(nextSecondWord      ) & 0xff] & 0x000000ff) ^
        roundKeys[2];
    PUTU32(outputBlock + 8, thirdWord);

    fourthWord =
        (Te4[(nextFourthWord >> 24)       ] & 0xff000000) ^
        (Te4[(nextFirstWord >> 16) & 0xff] & 0x00ff0000) ^
        (Te4[(nextSecondWord >>  8) & 0xff] & 0x0000ff00) ^
        (Te4[(nextThirdWord      ) & 0xff] & 0x000000ff) ^
        roundKeys[3];
    PUTU32(outputBlock + 12, fourthWord);
}
