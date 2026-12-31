#include <globaldefs.h>
#include "World/Bounds3D.h"
#include "Graphics/Vector.h"

struct Struct_ov009_0218aa28 { int unknown_0_; int unknown_4_; int unknown_8_; };

extern "C" ARM void SetVector3fixComponents_0201ce78(int* vec, int x, int y, int z);

struct Struct_0201e8fc {
    Vector3fix center_0_;
    Vector3fix size_c_;
    short angle_18_;
    int unknown_1c_, unknown_20_, unknown_24_, maxZ_28_;
};

struct Struct_0201e8fc_2 {
    unsigned char unknown_0_[0x80];
    unsigned short facingBoxCount_80_;
    unsigned char unknown_82_[2];
    struct Struct_0201e8fc* pFacingBoxes_84_;
};

// USA: func_0201e8fc
extern "C" ARM void* func_0201e8fc(struct Struct_0201e8fc_2* arg0, struct Struct_ov009_0218aa28* arg1) {
    int var0;
    for (var0 = 0; var0 < arg0->facingBoxCount_80_; var0++) {
        struct Struct_0201e8fc* var1 = &arg0->pFacingBoxes_84_[var0];
        Vector3fix var2;
        Matrix4x3 var3;
        BoundingBox_02018fbc var4;
        int var5;

        if (arg1->unknown_0_ < var1->unknown_1c_ || arg1->unknown_8_ < var1->unknown_20_) continue;
        if (arg1->unknown_0_ > var1->unknown_24_ || arg1->unknown_8_ > var1->maxZ_28_) continue;

        Vector3fix_Subtract((const Vector3fix*)arg1, &var1->center_0_, &var2);
        var5 = fix32ReduceAngle0To2Pi(-(short)var1->angle_18_);
        var3 = RotationMatrixY(var5);
        Mat4x3_ApplyToVector(&var2, &var3, &var2);
        Vector3fix_Add(&var2, &var1->center_0_, &var2);

        SetVector3fixComponents_0201ce78(&var4.minCorner_c_.x, var1->center_0_.x - var1->size_c_.x / 2, var1->center_0_.y - var1->size_c_.y / 2, var1->center_0_.z - var1->size_c_.z / 2);
        SetVector3fixComponents_0201ce78(&var4.maxCorner_0_.x, var1->center_0_.x + var1->size_c_.x / 2, var1->center_0_.y + var1->size_c_.y / 2, var1->center_0_.z + var1->size_c_.z / 2);

        if (IsPointInBoundingBox_02031118(&var2, &var4) != 0)
            return var1;
    }
    return 0;
}
