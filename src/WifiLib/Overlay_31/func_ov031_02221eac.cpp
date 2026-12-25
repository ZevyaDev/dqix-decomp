#include <globaldefs.h>
#include "NitroSDK/OverlayMD5.h"

extern "C" void func_ov031_02222818(void*, const void*, unsigned int);
extern "C" void func_ov031_02221f78(unsigned int*, const unsigned char*);

// USA: UpdateMD5Hash_ov031_02221eac
extern "C" THUMB void UpdateMD5Hash_ov031_02221eac(Struct_ov031_02221e84* state, const void* hashInput, unsigned int length) {
    const unsigned char* hashInputBytes = static_cast<const unsigned char*>(hashInput);
    unsigned int offset;
    unsigned int bufferedLength = (state->bitCount_10_[0] >> 3) & 63;
    state->bitCount_10_[0] += length << 3;
    if (state->bitCount_10_[0] < (length << 3)) state->bitCount_10_[1]++;
    state->bitCount_10_[1] += length >> 29;
    offset = 64 - bufferedLength;
    if (length >= offset) {
        func_ov031_02222818(state->blockBuffer_18_ + bufferedLength, hashInputBytes, offset);
        func_ov031_02221f78(state->hashWords_0_, state->blockBuffer_18_);
        if (offset + 63 < length) {
            do {
                func_ov031_02221f78(state->hashWords_0_, hashInputBytes + offset);
                offset += 64;
            } while (offset + 63 < length);
        }
        bufferedLength = 0;
    } else offset = 0;
    func_ov031_02222818(state->blockBuffer_18_ + bufferedLength, hashInputBytes + offset, length - offset);
}
