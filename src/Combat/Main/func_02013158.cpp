#include <globaldefs.h>
#include "NitroSDK/Matrix.h"
#include "Graphics/Vector.h"

struct Struct_02013158_2
{
    char unknown_0_[8];
    Vector3fix position_8_;
    char unknown_14_[2];
    int16_t rotationY_16_;
    char unknown_18_[2];
    int16_t scaleX_1a_;
    int16_t scaleY_1c_;
    int16_t scaleZ_1e_;
};

struct Struct_02013158
{
    char unknown_0_[6];
    int16_t rotation_6_;
    Vector3fix position_8_;
    Vector3fix scale_14_;
    Struct_02013158_2* pPlacement_20_;
    char unknown_24_[8];
    Struct_02013158* pFirstChild_2c_;
    Struct_02013158* pNextSibling_30_;
};

// USA: ApplyParentTransformToBMDJEntries_02013158
extern "C" ARM void ApplyParentTransformToBMDJEntries_02013158(Struct_02013158* firstEntry, const Vector3fix* parentPosition, int* parentAngle, const Vector3fix* parentScale)
{
    Matrix3x3 rotationMatrix;
    int sine;
    int cosine;
    Struct_02013158* sibling;
    cosine = fix32cos(*parentAngle);
    sine = fix32sin(*parentAngle);
    Mat3x3_WriteRotationY(&rotationMatrix, sine, cosine);
    if (firstEntry->pPlacement_20_ != 0)
    {
        Vector3fix rotatedOffset;
        Mat3x3_ApplyToVector(&firstEntry->pPlacement_20_->position_8_, &rotationMatrix, &rotatedOffset);
        Vector3fix_Add(&rotatedOffset, parentPosition, &firstEntry->position_8_);
        firstEntry->rotation_6_ = (int16_t)fix32ReduceAngle0To2Pi(*parentAngle + firstEntry->pPlacement_20_->rotationY_16_);
        firstEntry->scale_14_.x = FIX32_MULTIPLY(firstEntry->pPlacement_20_->scaleX_1a_, parentScale->x);
        firstEntry->scale_14_.y = FIX32_MULTIPLY(firstEntry->pPlacement_20_->scaleY_1c_, parentScale->y);
        firstEntry->scale_14_.z = FIX32_MULTIPLY(firstEntry->pPlacement_20_->scaleZ_1e_, parentScale->z);
    }
    sibling = firstEntry->pNextSibling_30_;
    if (sibling != 0)
    {
        while (sibling != 0)
        {
            Vector3fix siblingRotatedOffset;
            int siblingAngle;
            if (sibling->pPlacement_20_ != 0)
            {
                Mat3x3_ApplyToVector(&sibling->pPlacement_20_->position_8_, &rotationMatrix, &siblingRotatedOffset);
                Vector3fix_Add(&siblingRotatedOffset, parentPosition, &sibling->position_8_);
                sibling->rotation_6_ = (int16_t)fix32ReduceAngle0To2Pi(*parentAngle + sibling->pPlacement_20_->rotationY_16_);
                sibling->scale_14_.x = FIX32_MULTIPLY(sibling->pPlacement_20_->scaleX_1a_, parentScale->x);
                sibling->scale_14_.y = FIX32_MULTIPLY(sibling->pPlacement_20_->scaleY_1c_, parentScale->y);
                sibling->scale_14_.z = FIX32_MULTIPLY(sibling->pPlacement_20_->scaleZ_1e_, parentScale->z);
            }
            if (sibling->pFirstChild_2c_ != 0)
            {
                siblingAngle = sibling->rotation_6_;
                ApplyParentTransformToBMDJEntries_02013158(sibling->pFirstChild_2c_, &sibling->position_8_, &siblingAngle, &sibling->scale_14_);
            }
            sibling = sibling->pNextSibling_30_;
        }
    }
    if (firstEntry->pFirstChild_2c_ != 0)
    {
        int entryAngle;
        entryAngle = firstEntry->rotation_6_;
        ApplyParentTransformToBMDJEntries_02013158(firstEntry->pFirstChild_2c_, &firstEntry->position_8_, &entryAngle, &firstEntry->scale_14_);
    }
}
