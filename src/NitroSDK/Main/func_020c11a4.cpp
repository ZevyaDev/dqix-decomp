#include <globaldefs.h>

// USA: func_020c11a4
extern "C" ARM void Mat3x3_ApplyScale(int* in, int* out, int x, int y, int z) {
    out[0] = (int)(((long long)x * in[0]) >> 12);
    out[1] = (int)(((long long)x * in[1]) >> 12);
    out[2] = (int)(((long long)x * in[2]) >> 12);
    out[3] = (int)(((long long)y * in[3]) >> 12);
    out[4] = (int)(((long long)y * in[4]) >> 12);
    out[5] = (int)(((long long)y * in[5]) >> 12);
    out[6] = (int)(((long long)z * in[6]) >> 12);
    out[7] = (int)(((long long)z * in[7]) >> 12);
    out[8] = (int)(((long long)z * in[8]) >> 12);
}
