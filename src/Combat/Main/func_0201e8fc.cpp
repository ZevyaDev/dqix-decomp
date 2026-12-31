#include <globaldefs.h>
#include "World/Bounds3D.h"
#include "Graphics/Vector.h"

struct Struct_ov009_0218aa28 { int unknown_0_; int unknown_4_; int unknown_8_; };

extern "C" ARM void SetVector3fixComponents_0201ce78(int* vec, int x, int y, int z);

struct Struct_0201e8fc {
    Vector3fix center_0_;
    Vector3fix size_c_;
    short angle_18_;
    int minX_1c_, minZ_20_, maxX_24_, maxZ_28_;
};

struct Struct_0201e8fc_2 {
    unsigned char unknown_0_[0x80];
    unsigned short facingBoxCount_80_;
    unsigned char unknown_82_[2];
    struct Struct_0201e8fc* pFacingBoxes_84_;
};

// USA: FindFacingBoxAtPosition_0201e8fc
extern "C" ARM void* FindFacingBoxAtPosition_0201e8fc(struct Struct_0201e8fc_2* zoneFeatures, struct Struct_ov009_0218aa28* position) {
    int i;
    for (i = 0; i < zoneFeatures->facingBoxCount_80_; i++) {
        struct Struct_0201e8fc* facingBox = &zoneFeatures->pFacingBoxes_84_[i];
        Vector3fix unrotatedPosition;
        Matrix4x3 rotationMatrix;
        BoundingBox_02018fbc boundingBox;
        int inverseAngle;

        if (position->unknown_0_ < facingBox->minX_1c_ || position->unknown_8_ < facingBox->minZ_20_) continue;
        if (position->unknown_0_ > facingBox->maxX_24_ || position->unknown_8_ > facingBox->maxZ_28_) continue;

        Vector3fix_Subtract((const Vector3fix*)position, &facingBox->center_0_, &unrotatedPosition);
        inverseAngle = fix32ReduceAngle0To2Pi(-(short)facingBox->angle_18_);
        rotationMatrix = RotationMatrixY(inverseAngle);
        Mat4x3_ApplyToVector(&unrotatedPosition, &rotationMatrix, &unrotatedPosition);
        Vector3fix_Add(&unrotatedPosition, &facingBox->center_0_, &unrotatedPosition);

        SetVector3fixComponents_0201ce78(&boundingBox.minCorner_c_.x, facingBox->center_0_.x - facingBox->size_c_.x / 2, facingBox->center_0_.y - facingBox->size_c_.y / 2, facingBox->center_0_.z - facingBox->size_c_.z / 2);
        SetVector3fixComponents_0201ce78(&boundingBox.maxCorner_0_.x, facingBox->center_0_.x + facingBox->size_c_.x / 2, facingBox->center_0_.y + facingBox->size_c_.y / 2, facingBox->center_0_.z + facingBox->size_c_.z / 2);

        if (IsPointInBoundingBox_02031118(&unrotatedPosition, &boundingBox) != 0)
            return facingBox;
    }
    return 0;
}
