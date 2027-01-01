#include <globaldefs.h>

struct Struct_ov031_0220ba44 {
    unsigned char counter_0_;
    unsigned char swapIndex_1_;
    unsigned char permutation_2_[256];
};

// USA: InitRC4State_ov031_0220ba44
extern "C" ARM void InitRC4State_ov031_0220ba44(Struct_ov031_0220ba44* state, const unsigned char* key, int keyLength) {
    int entry;
    state->counter_0_ = 0;
    state->swapIndex_1_ = 0;
    unsigned char* permutation = state->permutation_2_;
    int i = 0;
    do {
        permutation[i] = i;
        i++;
    } while (i < 256);
    unsigned char swapIndex;
    unsigned char keyIndex = 0;
    swapIndex = keyIndex;
    int entryIndex = keyIndex;
    do {
        entry = permutation[entryIndex];
        unsigned char keyByte = key[keyIndex];
        keyIndex++;
        swapIndex = swapIndex + (entry + keyByte);
        unsigned char swappedEntry = permutation[swapIndex];
        if (keyIndex >= keyLength) keyIndex = 0;
        permutation[entryIndex] = swappedEntry;
        permutation[swapIndex] = entry;
        entryIndex++;
    } while (entryIndex < 256);
}
