#include <globaldefs.h>

struct RC4State_ov031_022118a8 {
    unsigned char counter_0_;
    unsigned char swapIndex_1_;
    unsigned char unknown_2_[2];
    unsigned char permutation_4_[256];
};

// USA: InitRC4State_ov031_022118a8
extern "C" ARM void InitRC4State_ov031_022118a8(RC4State_ov031_022118a8* state, const void* key, unsigned int keyLength) {
    unsigned char* permutation;
    unsigned char keyIndex, swapIndex;
    int i;

    if (keyLength > 16) {
        keyLength = 16;
    }

    state->counter_0_ = 0;
    state->swapIndex_1_ = 0;

    permutation = state->permutation_4_;

    for (i = 0; i < 256; i++) {
        permutation[i] = i;
    }

    keyIndex = swapIndex = 0;
    for (i = 0; i < 256; i++) {
        unsigned char entry = permutation[i];
        swapIndex = (((unsigned char*)key)[keyIndex] + entry + swapIndex);
        if (++keyIndex == (unsigned char)keyLength) {
            keyIndex = 0;
        }
        permutation[i] = permutation[swapIndex];
        permutation[swapIndex] = entry;
    }
}
