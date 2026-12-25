#include <globaldefs.h>

// USA: ApplyRC4Keystream_ov031_0220bab8
extern "C" ARM void ApplyRC4Keystream_ov031_0220bab8(unsigned char *state, unsigned char *bytes, int length) {
    int i = 0;
    unsigned char counter = state[0];
    unsigned char swapIndex = state[1];
    unsigned char *permutation = state + 2;

    if (length > 0) {
        do {
            counter = counter + 1;
            unsigned char entry = permutation[counter];
            swapIndex = swapIndex + entry;
            unsigned char swappedEntry = permutation[swapIndex];
            permutation[counter] = swappedEntry;
            permutation[swapIndex] = entry;
            bytes[i] ^= permutation[(unsigned char)(entry + swappedEntry)];
            i = i + 1;
        } while (i < length);
    }

    state[0] = counter;
    state[1] = swapIndex;
}
