#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" long long func_0200cf24(long long arg0, long long arg1);
extern "C" void* memcpy(void* arg0, const void* arg1, unsigned int arg2);
extern "C" int func_ov031_0222157c(unsigned int* arg0, const unsigned char* arg1, int arg2);
extern "C" void XorEightBytes_ov031_0222127c(const unsigned char* left, const unsigned char* right, unsigned char* output);
extern "C" void func_ov031_02221ac8(const unsigned int* arg0, int arg1, const unsigned char* arg2, unsigned char* arg3);

#define BSWAP64(x) \
    ((((x) & 0x00000000000000ffULL) << 56) | \
     (((x) & 0x000000000000ff00ULL) << 40) | \
     (((x) & 0x0000000000ff0000ULL) << 24) | \
     (((x) & 0x00000000ff000000ULL) <<  8) | \
     (((x) & 0x000000ff00000000ULL) >>  8) | \
     (((x) & 0x0000ff0000000000ULL) >> 24) | \
     (((x) & 0x00ff000000000000ULL) >> 40) | \
     (((x) & 0xff00000000000000ULL) >> 56))

struct Struct_ov031_02220f0c {
    unsigned char bytes_0_[8];
};

static inline void inline_ov031_02220f0c(const unsigned char* arg0, unsigned char* arg1) {
    unsigned int var0;
    for (var0 = 8; var0 != 0; var0--) {
        *arg1++ = *arg0++;
    }
}

// USA: DecryptAndCheckSimpleStartMessageBody_ov031_022210c4  (semantic: AES key unwrap, RFC 3394)
extern "C" THUMB int DecryptAndCheckSimpleStartMessageBody_ov031_022210c4(Struct_ov031_02220f0c* outBody, const unsigned char* encryptedBody, unsigned int encryptedLength,
                                          const unsigned char* cipherKey, unsigned int keyLength) {
    unsigned int roundKeys[80];
    Struct_ov031_02220f0c cipherBlock[2];
    unsigned long long bigEndianStep;
    unsigned int expectedCheckBytes[2];
    int blockCount;
    int blockNumber;
    int pass;
    int roundCount;
    int isIntact;
    Struct_ov031_02220f0c* bodyBlock;
    long long wideBlockCount;
    long long passStepBase;
    unsigned long long step;

    isIntact = 1;
    expectedCheckBytes[0] = 0xa6a6a6a6;
    expectedCheckBytes[1] = 0xa6a6a6a6;
    if ((encryptedLength & 7) || (keyLength & 7)) {
        return 0;
    }
    blockCount = (encryptedLength - 1) >> 3;
    if (blockCount < 2) {
        return 0;
    }
    roundCount = func_ov031_0222157c(roundKeys, cipherKey, keyLength * 8);
    inline_ov031_02220f0c(encryptedBody, cipherBlock[0].bytes_0_);
    memcpy(outBody, encryptedBody + 8, encryptedLength - 1);

    pass = 5;
    wideBlockCount = blockCount;
    do {
        blockNumber = blockCount;
        if (blockNumber > 0) {
            passStepBase = func_0200cf24(wideBlockCount, pass);
            do {
                step = blockNumber + passStepBase;
                bigEndianStep = BSWAP64(step);
                XorEightBytes_ov031_0222127c(cipherBlock[0].bytes_0_, (unsigned char*)&bigEndianStep, cipherBlock[0].bytes_0_);
                bodyBlock = outBody + (blockNumber - 1);
                cipherBlock[1] = *bodyBlock;
                func_ov031_02221ac8(roundKeys, roundCount, cipherBlock[0].bytes_0_, cipherBlock[0].bytes_0_);
                *bodyBlock = cipherBlock[1];
            } while (--blockNumber > 0);
        }
    } while (--pass >= 0);
    if (memcmp(expectedCheckBytes, cipherBlock, 8) != 0) {
        isIntact = 0;
    }
    return isIntact;
}
