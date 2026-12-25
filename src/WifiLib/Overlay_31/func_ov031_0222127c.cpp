#include <globaldefs.h>


// USA: XorEightBytes_ov031_0222127c
extern "C" THUMB void XorEightBytes_ov031_0222127c(const unsigned char* left, const unsigned char* right, unsigned char* output) {
    output[0] = left[0] ^ right[0];
    output[1] = left[1] ^ right[1];
    output[2] = left[2] ^ right[2];
    output[3] = left[3] ^ right[3];
    output[4] = left[4] ^ right[4];
    output[5] = left[5] ^ right[5];
    output[6] = left[6] ^ right[6];
    output[7] = left[7] ^ right[7];
}
