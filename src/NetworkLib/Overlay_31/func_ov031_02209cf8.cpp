#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"

struct Struct_ov031_0224c9e8_2 { unsigned long long randomState_0_; unsigned long long randomMultiplier_8_; unsigned long long randomIncrement_10_; };
extern Struct_ov031_0224c9e8_2 gIPStackRandom_ov031_0224c9e8;
extern unsigned char gIsRandomPoolSeeded_ov031_0224e3b0;
extern unsigned char gRandomPool_ov031_0224e528[20];
extern "C" void MixSeedIntoRandomPool_ov031_02209e28(void*, int);
extern "C" void InitSHA1Hash_ov031_0220b8a0(unsigned int*);
extern "C" void UpdateSHA1Hash_ov031_0220b8f4(void*, void*, int);
extern "C" void FinishSHA1HashWithZeroPadding_ov031_0220ba14(void*, void*);

// USA: GenerateNonzeroRandomBytes_ov031_02209cf8
extern "C" ARM void GenerateNonzeroRandomBytes_ov031_02209cf8(unsigned char* outBytes, int length) {
    unsigned int seed;
    unsigned char hashBytes[20];
    unsigned int state[23];
    if (gIsRandomPoolSeeded_ov031_0224e3b0 == 0) {
        gIPStackRandom_ov031_0224c9e8.randomState_0_ = gIPStackRandom_ov031_0224c9e8.randomMultiplier_8_ * gIPStackRandom_ov031_0224c9e8.randomState_0_ + gIPStackRandom_ov031_0224c9e8.randomIncrement_10_;
        seed = gIPStackRandom_ov031_0224c9e8.randomState_0_ >> 32;
        MixSeedIntoRandomPool_ov031_02209e28(&seed, 4);
    }
    int writtenLength = 0;
    int hashOffset = 20;
    if (length <= 0) return;
    do {
            if (hashOffset == 20) {
                InitSHA1Hash_ov031_0220b8a0(state);
                int priorState = DisableIRQInterrupts();
                UpdateSHA1Hash_ov031_0220b8f4(state, gRandomPool_ov031_0224e528, 20);
                FinishSHA1HashWithZeroPadding_ov031_0220ba14(state, hashBytes);
                unsigned char* poolPosition = gRandomPool_ov031_0224e528 + sizeof(gRandomPool_ov031_0224e528) - 1;
                unsigned char* hashPosition;
                int remainingByteCount;
                unsigned int byteSum;
                unsigned int carry = 1;
                remainingByteCount = 19;
                hashPosition = hashBytes + 19;
                do {
                    byteSum = *poolPosition + *hashPosition-- + carry;
                    *poolPosition-- = byteSum;
                    carry = byteSum >> 8;
                } while (--remainingByteCount >= 0);
                seed = byteSum;
                SetIRQInterruptState(priorState);
                hashOffset = 0;
            }
            unsigned char randomByte = hashBytes[hashOffset++];
            if (randomByte != 0) outBytes[writtenLength++] = randomByte;
    } while (writtenLength < length);
}
