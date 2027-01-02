#include <globaldefs.h>
#include "Graphics/SpriteAffineTransform.h"
#include "NitroSDK/Matrix.h"

extern "C" ARM void Mat2x2_ApplyScale(const Matrix2x2* in, Matrix2x2* out, fix32_t x, fix32_t y) {
    out->entries[0] = FIX32_MULTIPLY_SIMPLE(x, in->entries[0]);
    out->entries[1] = FIX32_MULTIPLY_SIMPLE(x, in->entries[1]);
    out->entries[2] = FIX32_MULTIPLY_SIMPLE(y, in->entries[2]);
    out->entries[3] = FIX32_MULTIPLY_SIMPLE(y, in->entries[3]);
}
