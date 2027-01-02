#include <globaldefs.h>
#include <NitroSDK/Matrix.h>

extern "C" void func_020ca544(const void* pSrc, void* pDest);

// KEEP-NAME: the ROM symbol here is the mangled C++ name, not a func_ tag.
// USA: func_020c19d4
extern "C" ARM int Mat4x3_Invert(const Matrix4x3* in, Matrix4x3* out)
{
    Matrix4x3 localInverse;
    Matrix4x3* inverse;
    long var2, firstRowXMinor, firstRowYMinor, firstRowZMinor, secondRowXMinor, thirdRowXMinor, secondRowYMinor, thirdRowYMinor, secondRowZMinor, thirdRowZMinor;

    if (in == out)
    {
        inverse = &localInverse;
    }
    else
    {
        inverse = out;
    }

    firstRowXMinor = (long)(((int64_t)in->rows[1].y * in->rows[2].z - (int64_t)in->rows[1].z * in->rows[2].y + (int64_t)0x800) >> 12);
    firstRowYMinor = (long)(((int64_t)in->rows[1].x * in->rows[2].z - (int64_t)in->rows[1].z * in->rows[2].x + (int64_t)0x800) >> 12);
    firstRowZMinor = (long)(((int64_t)in->rows[1].x * in->rows[2].y - (int64_t)in->rows[1].y * in->rows[2].x + (int64_t)0x800) >> 12);

    var2 = (long)(((int64_t)in->rows[0].x * firstRowXMinor - (int64_t)in->rows[0].y * firstRowYMinor + (int64_t)in->rows[0].z * firstRowZMinor
                  + (int64_t)0x800) >> 12);
    if (0 == var2)
    {
        return -1;
    }

    fix32_QueueComputeReciprocal(var2);

    secondRowXMinor = (long)(((int64_t)in->rows[0].y * in->rows[2].z - (int64_t)in->rows[2].y * in->rows[0].z) >> 12);
    thirdRowXMinor = (long)(((int64_t)in->rows[0].y * in->rows[1].z - (int64_t)in->rows[1].y * in->rows[0].z) >> 12);
    secondRowYMinor = (long)(((int64_t)in->rows[0].x * in->rows[2].z - (int64_t)in->rows[2].x * in->rows[0].z) >> 12);
    thirdRowYMinor = (long)(((int64_t)in->rows[0].x * in->rows[1].z - (int64_t)in->rows[1].x * in->rows[0].z) >> 12);

    var2 = fix32_GetDivisionResult();
    inverse->rows[0].x = (long)(((int64_t)var2 * firstRowXMinor) >> 12);
    inverse->rows[0].y = -(long)(((int64_t)var2 * secondRowXMinor) >> 12);
    inverse->rows[0].z = (long)(((int64_t)var2 * thirdRowXMinor) >> 12);

    inverse->rows[1].x = -(long)(((int64_t)var2 * firstRowYMinor) >> 12);
    inverse->rows[1].y = (long)(((int64_t)var2 * secondRowYMinor) >> 12);
    inverse->rows[1].z = -(long)(((int64_t)var2 * thirdRowYMinor) >> 12);

    inverse->rows[2].x = (long)(((int64_t)var2 * firstRowZMinor) >> 12);

    secondRowZMinor = (long)(((int64_t)in->rows[0].x * in->rows[2].y - (int64_t)in->rows[2].x * in->rows[0].y) >> 12);
    inverse->rows[2].y = -(long)(((int64_t)var2 * secondRowZMinor) >> 12);

    thirdRowZMinor = (long)(((int64_t)in->rows[0].x * in->rows[1].y - (int64_t)in->rows[1].x * in->rows[0].y) >> 12);
    inverse->rows[2].z = (long)(((int64_t)var2 * thirdRowZMinor) >> 12);

    inverse->rows[3].x = -(long)(((int64_t)inverse->rows[0].x * in->rows[3].x + (int64_t)inverse->rows[1].x * in->rows[3].y
                            + (int64_t)inverse->rows[2].x * in->rows[3].z) >> 12);

    inverse->rows[3].y = -(long)(((int64_t)inverse->rows[0].y * in->rows[3].x + (int64_t)inverse->rows[1].y * in->rows[3].y
                            + (int64_t)inverse->rows[2].y * in->rows[3].z) >> 12);

    inverse->rows[3].z = -(long)(((int64_t)inverse->rows[0].z * in->rows[3].x + (int64_t)inverse->rows[1].z * in->rows[3].y
                            + (int64_t)inverse->rows[2].z * in->rows[3].z) >> 12);

    if (inverse == &localInverse)
    {
        func_020ca544(&localInverse, out);
    }

    return 0;
}
