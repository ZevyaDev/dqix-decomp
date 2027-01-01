#include <globaldefs.h>
#include "NitroSDK/Memory.h"

struct SHA1State_ov031_0220b8f4 {
    unsigned char unknown_0_[0x14];
    unsigned int bitCountHigh_14_;
    unsigned int bitCountLow_18_;
    unsigned char blockBuffer_1c_[0x40];
};

extern "C" void MixBlockIntoSHA1Hash_ov031_0220b218(SHA1State_ov031_0220b8f4*, const void*);

// USA: UpdateSHA1Hash_ov031_0220b8f4
extern "C" ARM void UpdateSHA1Hash_ov031_0220b8f4(SHA1State_ov031_0220b8f4* state, const void* hashInput, unsigned int length) {
    int offset;
    unsigned int bufferedLength, spaceLeft;
    bufferedLength = (state->bitCountLow_18_ >> 3) & 0x3f;
    if ((state->bitCountLow_18_ += (length << 3)) < (length << 3)) state->bitCountHigh_14_++;
    state->bitCountHigh_14_ += (length >> 29);
    spaceLeft = 0x40 - bufferedLength;
    if (length >= spaceLeft) {
        VectorizedInvertedMemcpy(hashInput, state->blockBuffer_1c_ + bufferedLength, spaceLeft);
        bufferedLength = 0;
        MixBlockIntoSHA1Hash_ov031_0220b218(state, state->blockBuffer_1c_);
        for (offset = spaceLeft; offset + 63 < length; offset += 64) {
            MixBlockIntoSHA1Hash_ov031_0220b218(state, (const void*)((unsigned int)hashInput + offset));
        }
    } else {
        offset = 0;
    }
    VectorizedInvertedMemcpy((const void*)((unsigned int)hashInput + offset), state->blockBuffer_1c_ + bufferedLength, length - offset);
}
