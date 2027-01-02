#include <globaldefs.h>

struct Struct_020c20d4 { int x_0_; int y_4_; int z_8_; };
struct Struct_020c20d4_2 { int rotation_0_[3][3]; int translation_24_[3]; };

extern "C" void Vector3fix_CrossProduct(int* arg0, int* arg1, int* arg2);
extern "C" void Vector3fix_Normalize(struct Struct_020c20d4* in, struct Struct_020c20d4* out);
extern "C" int Vector3fix_InnerProduct(struct Struct_020c20d4* a, struct Struct_020c20d4* b);

// USA: func_020c20d4
extern "C" ARM void Mat4x3_WriteViewMatrix(struct Struct_020c20d4* eye, struct Struct_020c20d4* up, struct Struct_020c20d4* target, struct Struct_020c20d4_2* out) {
    struct Struct_020c20d4 zAxis;
    zAxis.x_0_ = eye->x_0_ - target->x_0_;
    zAxis.y_4_ = eye->y_4_ - target->y_4_;
    zAxis.z_8_ = eye->z_8_ - target->z_8_;
    Vector3fix_Normalize(&zAxis, &zAxis);

    struct Struct_020c20d4 xAxis;
    Vector3fix_CrossProduct((int*)up, (int*)&zAxis, (int*)&xAxis);
    Vector3fix_Normalize(&xAxis, &xAxis);

    struct Struct_020c20d4 yAxis;
    Vector3fix_CrossProduct((int*)&zAxis, (int*)&xAxis, (int*)&yAxis);

    out->rotation_0_[0][0] = xAxis.x_0_;
    out->rotation_0_[0][1] = yAxis.x_0_;
    out->rotation_0_[0][2] = zAxis.x_0_;
    out->rotation_0_[1][0] = xAxis.y_4_;
    out->rotation_0_[1][1] = yAxis.y_4_;
    out->rotation_0_[1][2] = zAxis.y_4_;
    out->rotation_0_[2][0] = xAxis.z_8_;
    out->rotation_0_[2][1] = yAxis.z_8_;
    out->rotation_0_[2][2] = zAxis.z_8_;

    out->translation_24_[0] = -Vector3fix_InnerProduct(eye, &xAxis);
    out->translation_24_[1] = -Vector3fix_InnerProduct(eye, &yAxis);
    out->translation_24_[2] = -Vector3fix_InnerProduct(eye, &zAxis);
}
