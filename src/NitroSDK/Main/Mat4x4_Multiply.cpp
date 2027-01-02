#include <globaldefs.h>
#include <NitroSDK/Matrix.h>

// KEEP-NAME: the ROM symbol here is the mangled C++ name, not a func_ tag.
// USA: func_020c223c
extern "C" ARM void Mat4x4_Multiply(const Matrix4x4* inA, const Matrix4x4* inB, Matrix4x4* out)
{
    Matrix4x4 temporary;
    Matrix4x4* destination;
    register long rowX, rowY, rowZ, rowW;
    register long columnX, columnY, columnZ, columnW;

    if (out == inB)
    {
        destination = &temporary;
    }
    else
    {
        destination = out;
    }

    rowX = inA->entries[0];
    rowY = inA->entries[1];
    rowZ = inA->entries[2];
    rowW = inA->entries[3];

    destination->entries[0] = (long)(((int64_t)rowX * inB->entries[0] + (int64_t)rowY * inB->entries[4] + (int64_t)rowZ * inB->entries[8]
                            + (int64_t)rowW * inB->entries[12]) >> 12);
    destination->entries[1] = (long)(((int64_t)rowX * inB->entries[1] + (int64_t)rowY * inB->entries[5] + (int64_t)rowZ * inB->entries[9]
                            + (int64_t)rowW * inB->entries[13]) >> 12);
    destination->entries[3] = (long)(((int64_t)rowX * inB->entries[3] + (int64_t)rowY * inB->entries[7] + (int64_t)rowZ * inB->entries[11]
                            + (int64_t)rowW * inB->entries[15]) >> 12);

    columnX = inB->entries[2];
    columnY = inB->entries[6];
    columnZ = inB->entries[10];
    columnW = inB->entries[14];

    destination->entries[2] = (long)(((int64_t)rowX * columnX + (int64_t)rowY * columnY + (int64_t)rowZ * columnZ + (int64_t)rowW * columnW) >> 12);

    rowX = inA->entries[4];
    rowY = inA->entries[5];
    rowZ = inA->entries[6];
    rowW = inA->entries[7];

    destination->entries[6] = (long)(((int64_t)rowX * columnX + (int64_t)rowY * columnY + (int64_t)rowZ * columnZ + (int64_t)rowW * columnW) >> 12);
    destination->entries[5] = (long)(((int64_t)rowX * inB->entries[1] + (int64_t)rowY * inB->entries[5] + (int64_t)rowZ * inB->entries[9]
                            + (int64_t)rowW * inB->entries[13]) >> 12);
    destination->entries[7] = (long)(((int64_t)rowX * inB->entries[3] + (int64_t)rowY * inB->entries[7] + (int64_t)rowZ * inB->entries[11]
                            + (int64_t)rowW * inB->entries[15]) >> 12);

    columnX = inB->entries[0];
    columnY = inB->entries[4];
    columnZ = inB->entries[8];
    columnW = inB->entries[12];

    destination->entries[4] = (long)(((int64_t)rowX * columnX + (int64_t)rowY * columnY + (int64_t)rowZ * columnZ + (int64_t)rowW * columnW) >> 12);

    rowX = inA->entries[8];
    rowY = inA->entries[9];
    rowZ = inA->entries[10];
    rowW = inA->entries[11];

    destination->entries[8] = (long)(((int64_t)rowX * columnX + (int64_t)rowY * columnY + (int64_t)rowZ * columnZ + (int64_t)rowW * columnW) >> 12);
    destination->entries[9] = (long)(((int64_t)rowX * inB->entries[1] + (int64_t)rowY * inB->entries[5] + (int64_t)rowZ * inB->entries[9]
                            + (int64_t)rowW * inB->entries[13]) >> 12);
    destination->entries[11] = (long)(((int64_t)rowX * inB->entries[3] + (int64_t)rowY * inB->entries[7] + (int64_t)rowZ * inB->entries[11]
                             + (int64_t)rowW * inB->entries[15]) >> 12);

    columnX = inB->entries[2];
    columnY = inB->entries[6];
    columnZ = inB->entries[10];
    columnW = inB->entries[14];

    destination->entries[10] = (long)(((int64_t)rowX * columnX + (int64_t)rowY * columnY + (int64_t)rowZ * columnZ + (int64_t)rowW * columnW) >> 12);

    rowX = inA->entries[12];
    rowY = inA->entries[13];
    rowZ = inA->entries[14];
    rowW = inA->entries[15];

    destination->entries[14] = (long)(((int64_t)rowX * columnX + (int64_t)rowY * columnY + (int64_t)rowZ * columnZ + (int64_t)rowW * columnW) >> 12);
    destination->entries[13] = (long)(((int64_t)rowX * inB->entries[1] + (int64_t)rowY * inB->entries[5] + (int64_t)rowZ * inB->entries[9]
                             + (int64_t)rowW * inB->entries[13]) >> 12);
    destination->entries[12] = (long)(((int64_t)rowX * inB->entries[0] + (int64_t)rowY * inB->entries[4] + (int64_t)rowZ * inB->entries[8]
                             + (int64_t)rowW * inB->entries[12]) >> 12);
    destination->entries[15] = (long)(((int64_t)rowX * inB->entries[3] + (int64_t)rowY * inB->entries[7] + (int64_t)rowZ * inB->entries[11]
                             + (int64_t)rowW * inB->entries[15]) >> 12);

    if (destination == &temporary)
    {
        *out = temporary;
    }
}
