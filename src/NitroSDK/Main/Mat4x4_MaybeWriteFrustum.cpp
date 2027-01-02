#include <globaldefs.h>
#include <NitroSDK/Matrix.h>

#define REG_DIV_NUMER (*(uint64_t*)0x04000290)
#define REG_DIV_DENOM (*(uint64_t*)0x04000298)

static inline void inline_020c28a0(uint64_t arg0, unsigned long arg1)
{
    REG_DIV_NUMER = arg0;
    REG_DIV_DENOM = arg1;
}

// KEEP-NAME: the ROM symbol here is the mangled C++ name, not a func_ tag.
// USA: func_020c28a0
extern "C" ARM void Mat4x4_MaybeWriteFrustum(fix32_t halfAngleSine, fix32_t halfAngleCosine, fix32_t aspectRatio, fix32_t nearPlane, fix32_t farPlane,
                                             fix32_t matrixScale, Matrix4x4* out)
{
    long halfAngleCotangent;
    int64_t inverseDepth;

    halfAngleCotangent = fix32_Divide(halfAngleCosine, halfAngleSine);
    inline_020c28a0((uint64_t)0x1000 << 32, nearPlane - farPlane);
    if (matrixScale != 0x1000)
    {
        halfAngleCotangent = (halfAngleCotangent * matrixScale) / 0x1000;
    }

    out->entries[1] = 0;
    out->entries[2] = 0;
    out->entries[3] = 0;
    out->entries[4] = 0;
    out->entries[5] = halfAngleCotangent;
    out->entries[6] = 0;
    out->entries[7] = 0;
    out->entries[8] = 0;
    out->entries[9] = 0;
    out->entries[11] = -matrixScale;
    out->entries[12] = 0;
    out->entries[13] = 0;
    out->entries[15] = 0;

    inverseDepth = GetHardwareDividerResult();
    inline_020c28a0((uint64_t)halfAngleCotangent << 32, aspectRatio);
    if (matrixScale != 0x1000)
    {
        inverseDepth = (inverseDepth * matrixScale) / 0x1000;
    }
    out->entries[10] = (long)(((farPlane + nearPlane) * inverseDepth + 0x80000000LL) >> 32);
    out->entries[14] = (long)(((long)(((int64_t)(nearPlane << 1) * farPlane + 0x800) >> 12) * inverseDepth + 0x80000000LL) >> 32);
    out->entries[0] = fix32_GetDivisionResult();
}
