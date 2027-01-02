#include <globaldefs.h>
#include <NitroSDK/Matrix.h>

// KEEP-NAME: the ROM symbol here is the mangled C++ name, not a func_ tag.
// USA: func_020c15a4
extern "C" ARM void Mat3x3_Multiply(const Matrix3x3* inA, const Matrix3x3* inB, Matrix3x3* out)
{
    Matrix3x3 temporary;
    Matrix3x3* destination;
    register long rowX, rowY, rowZ, columnX, columnY, columnZ;

    if (out == inB)
    {
        destination = &temporary;
    }
    else
    {
        destination = out;
    }

    rowX = inA->rows[0].x;
    rowY = inA->rows[0].y;
    rowZ = inA->rows[0].z;

    destination->rows[0].x = (long)(((int64_t)rowX * inB->rows[0].x + (int64_t)rowY * inB->rows[1].x + (int64_t)rowZ * inB->rows[2].x) >> 12);
    destination->rows[0].y = (long)(((int64_t)rowX * inB->rows[0].y + (int64_t)rowY * inB->rows[1].y + (int64_t)rowZ * inB->rows[2].y) >> 12);

    columnX = inB->rows[0].z;
    columnY = inB->rows[1].z;
    columnZ = inB->rows[2].z;

    destination->rows[0].z = (long)(((int64_t)rowX * columnX + (int64_t)rowY * columnY + (int64_t)rowZ * columnZ) >> 12);

    rowX = inA->rows[1].x;
    rowY = inA->rows[1].y;
    rowZ = inA->rows[1].z;

    destination->rows[1].z = (long)(((int64_t)rowX * columnX + (int64_t)rowY * columnY + (int64_t)rowZ * columnZ) >> 12);
    destination->rows[1].y = (long)(((int64_t)rowX * inB->rows[0].y + (int64_t)rowY * inB->rows[1].y + (int64_t)rowZ * inB->rows[2].y) >> 12);

    columnX = inB->rows[0].x;
    columnY = inB->rows[1].x;
    columnZ = inB->rows[2].x;

    destination->rows[1].x = (long)(((int64_t)rowX * columnX + (int64_t)rowY * columnY + (int64_t)rowZ * columnZ) >> 12);

    rowX = inA->rows[2].x;
    rowY = inA->rows[2].y;
    rowZ = inA->rows[2].z;

    destination->rows[2].x = (long)(((int64_t)rowX * columnX + (int64_t)rowY * columnY + (int64_t)rowZ * columnZ) >> 12);
    destination->rows[2].y = (long)(((int64_t)rowX * inB->rows[0].y + (int64_t)rowY * inB->rows[1].y + (int64_t)rowZ * inB->rows[2].y) >> 12);
    destination->rows[2].z = (long)(((int64_t)rowX * inB->rows[0].z + (int64_t)rowY * inB->rows[1].z + (int64_t)rowZ * inB->rows[2].z) >> 12);

    if (destination == &temporary)
    {
        *out = temporary;
    }
}
