#include <globaldefs.h>
#include "NitroSDK/Memory.h"

struct Struct_ov031_0220b028 {
    unsigned char unknown_0_[0x10];
    unsigned int bitCountLow_10_;
    unsigned int bitCountHigh_14_;
    unsigned char blockBuffer_18_[0x40];
};

extern "C" void MixBlockIntoMD5Hash_ov031_0220abc4(Struct_ov031_0220b028*, const void*);

// USA: UpdateMD5Hash_ov031_0220b028
extern "C" ARM void UpdateMD5Hash_ov031_0220b028(Struct_ov031_0220b028* state, const void* hashInput, unsigned int length) {
    int offset;
    unsigned int bufferedLength, spaceLeft;
    bufferedLength = (state->bitCountLow_10_ >> 3) & 0x3f;
    if ((state->bitCountLow_10_ += (length << 3)) < (length << 3)) state->bitCountHigh_14_++;
    state->bitCountHigh_14_ += (length >> 29);
    spaceLeft = 0x40 - bufferedLength;
    if (length >= spaceLeft) {
        VectorizedInvertedMemcpy(hashInput, state->blockBuffer_18_ + bufferedLength, spaceLeft);
        bufferedLength = 0;
        MixBlockIntoMD5Hash_ov031_0220abc4(state, state->blockBuffer_18_);
        for (offset = spaceLeft; offset + 63 < length; offset += 64) {
            MixBlockIntoMD5Hash_ov031_0220abc4(state, (const void*)((unsigned int)hashInput + offset));
        }
    } else {
        offset = 0;
    }
    VectorizedInvertedMemcpy((const void*)((unsigned int)hashInput + offset), state->blockBuffer_18_ + bufferedLength, length - offset);
}
