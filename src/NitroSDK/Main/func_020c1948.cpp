#include <globaldefs.h>

extern "C" void Mat3x3_ApplyScale(int* in, int* out, int x, int y, int z);

// USA: func_020c1948
extern "C" ARM void Mat4x3_ApplyScale(int* in, int* out, int x, int y, int z) {
    Mat3x3_ApplyScale(in, out, x, y, z);
    out[9] = in[9];
    out[10] = in[10];
    out[11] = in[11];
}
