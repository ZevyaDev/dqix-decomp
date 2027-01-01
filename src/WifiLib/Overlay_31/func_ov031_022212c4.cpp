#include <globaldefs.h>

extern "C" const unsigned int gEncryptionSubstitutionTable_ov031_02247d10[256];
extern "C" const unsigned int gEncryptionRoundConstants_ov031_022460e8[10];

#define Te4 gEncryptionSubstitutionTable_ov031_02247d10
#define rcon gEncryptionRoundConstants_ov031_022460e8

#define GETU32(p) \
    (((unsigned int)(p)[0] << 24) ^ ((unsigned int)(p)[1] << 16) ^ \
     ((unsigned int)(p)[2] << 8) ^ ((unsigned int)(p)[3]))

// USA: GenerateEncryptionRoundKeys_ov031_022212c4
extern "C" THUMB int GenerateEncryptionRoundKeys_ov031_022212c4(unsigned int *roundKeys, const unsigned char *cipherKey,
                                          int keyBitCount) {
    int constantIndex = 0;
    unsigned int previousWord;

    roundKeys[0] = GETU32(cipherKey     );
    roundKeys[1] = GETU32(cipherKey +  4);
    roundKeys[2] = GETU32(cipherKey +  8);
    roundKeys[3] = GETU32(cipherKey + 12);
    if (keyBitCount == 128) {
        for (;;) {
            previousWord  = roundKeys[3];
            roundKeys[4] = roundKeys[0] ^
                (Te4[(previousWord >> 16) & 0xff] & 0xff000000) ^
                (Te4[(previousWord >>  8) & 0xff] & 0x00ff0000) ^
                (Te4[(previousWord      ) & 0xff] & 0x0000ff00) ^
                (Te4[(previousWord >> 24)       ] & 0x000000ff) ^
                rcon[constantIndex];
            roundKeys[5] = roundKeys[1] ^ roundKeys[4];
            roundKeys[6] = roundKeys[2] ^ roundKeys[5];
            roundKeys[7] = roundKeys[3] ^ roundKeys[6];
            if (++constantIndex >= 10) {
                return 10;
            }
            roundKeys += 4;
        }
    }
    roundKeys[4] = GETU32(cipherKey + 16);
    roundKeys[5] = GETU32(cipherKey + 20);
    if (keyBitCount == 192) {
        for (;;) {
            previousWord = roundKeys[ 5];
            roundKeys[ 6] = roundKeys[ 0] ^
                (Te4[(previousWord >> 16) & 0xff] & 0xff000000) ^
                (Te4[(previousWord >>  8) & 0xff] & 0x00ff0000) ^
                (Te4[(previousWord      ) & 0xff] & 0x0000ff00) ^
                (Te4[(previousWord >> 24)       ] & 0x000000ff) ^
                rcon[constantIndex];
            roundKeys[ 7] = roundKeys[ 1] ^ roundKeys[ 6];
            roundKeys[ 8] = roundKeys[ 2] ^ roundKeys[ 7];
            roundKeys[ 9] = roundKeys[ 3] ^ roundKeys[ 8];
            if (++constantIndex >= 8) {
                return 12;
            }
            roundKeys[10] = roundKeys[ 4] ^ roundKeys[ 9];
            roundKeys[11] = roundKeys[ 5] ^ roundKeys[10];
            roundKeys += 6;
        }
    }
    roundKeys[6] = GETU32(cipherKey + 24);
    roundKeys[7] = GETU32(cipherKey + 28);
    if (keyBitCount == 256) {
        for (;;) {
            previousWord = roundKeys[ 7];
            roundKeys[ 8] = roundKeys[ 0] ^
                (Te4[(previousWord >> 16) & 0xff] & 0xff000000) ^
                (Te4[(previousWord >>  8) & 0xff] & 0x00ff0000) ^
                (Te4[(previousWord      ) & 0xff] & 0x0000ff00) ^
                (Te4[(previousWord >> 24)       ] & 0x000000ff) ^
                rcon[constantIndex];
            roundKeys[ 9] = roundKeys[ 1] ^ roundKeys[ 8];
            roundKeys[10] = roundKeys[ 2] ^ roundKeys[ 9];
            roundKeys[11] = roundKeys[ 3] ^ roundKeys[10];
            if (++constantIndex >= 7) {
                return 14;
            }
            previousWord = roundKeys[11];
            roundKeys[12] = roundKeys[ 4] ^
                (Te4[(previousWord >> 24)       ] & 0xff000000) ^
                (Te4[(previousWord >> 16) & 0xff] & 0x00ff0000) ^
                (Te4[(previousWord >>  8) & 0xff] & 0x0000ff00) ^
                (Te4[(previousWord      ) & 0xff] & 0x000000ff);
            roundKeys[13] = roundKeys[ 5] ^ roundKeys[12];
            roundKeys[14] = roundKeys[ 6] ^ roundKeys[13];
            roundKeys[15] = roundKeys[ 7] ^ roundKeys[14];
            roundKeys += 8;
        }
    }
    return 0;
}
