#include <globaldefs.h>


// USA: CompareBytes_ov031_0221e4fc
extern "C" THUMB int CompareBytes_ov031_0221e4fc(unsigned char* left, unsigned char* right, int count) {
    int difference = 0;
    goto check;
    for (;;) {
        left++;
        right++;
    check:
        if (count-- <= 0) break;
        difference = *left - *right;
        if (difference != 0) break;
    }
    return difference;
}
