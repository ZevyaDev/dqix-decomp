#include <globaldefs.h>

struct Struct_ov031_0221e1ec {
    unsigned int counter_0_;
    unsigned int swapIndex_4_;
    unsigned char* pPermutation_8_;
    unsigned int permutationSize_c_;
};

// USA: InitializeAOSSKeystream_ov031_0221e1ec
extern "C" THUMB void InitializeAOSSKeystream_ov031_0221e1ec(Struct_ov031_0221e1ec* cipherState, const unsigned char* key, unsigned int keyLength, unsigned int permutationSize) {
    unsigned char* permutation = cipherState->pPermutation_8_;
    unsigned int i;
    unsigned int swapIndex;
    unsigned int keyIndex;
    cipherState->counter_0_ = cipherState->swapIndex_4_ = 0;
    cipherState->permutationSize_c_ = permutationSize;
    for (i = 0; i < permutationSize; i++) {
        permutation[i] = i;
    }
    swapIndex = 0;
    keyIndex = 0;
    for (i = 0; i < permutationSize; i++) {
        unsigned char entry = permutation[i];
        unsigned char swappedEntry;
        swapIndex = (swapIndex + key[keyIndex] + entry) % cipherState->permutationSize_c_;
        swappedEntry = permutation[swapIndex];
        permutation[swapIndex] = entry;
        permutation[i] = swappedEntry;
        keyIndex++;
        if (keyIndex >= keyLength) {
            keyIndex = 0;
        }
    }
}
