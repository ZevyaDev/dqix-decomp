#include <globaldefs.h>

struct Struct_020c20d4 { int x_0_; int y_4_; int z_8_; };
struct Struct_020c20d4_2 { int rotation_0_[3][3]; int translation_24_[3]; };

extern "C" void Vector3fix_CrossProduct(int* arg0, int* arg1, int* arg2);
extern "C" void Vector3fix_Normalize(struct Struct_020c20d4* in, struct Struct_020c20d4* out);
extern "C" int Vector3fix_InnerProduct(struct Struct_020c20d4* a, struct Struct_020c20d4* b);

// USA: func_020c20d4
extern "C" ARM void Mat4x3_WriteViewMatrix(struct Struct_020c20d4* eye, struct Struct_020c20d4* up, struct Struct_020c20d4* target, struct Struct_020c20d4_2* out) {
    struct Struct_020c20d4 var0;
    var0.x_0_ = eye->x_0_ - target->x_0_;
    var0.y_4_ = eye->y_4_ - target->y_4_;
    var0.z_8_ = eye->z_8_ - target->z_8_;
    Vector3fix_Normalize(&var0, &var0);

    struct Struct_020c20d4 var1;
    Vector3fix_CrossProduct((int*)up, (int*)&var0, (int*)&var1);
    Vector3fix_Normalize(&var1, &var1);

    struct Struct_020c20d4 var2;
    Vector3fix_CrossProduct((int*)&var0, (int*)&var1, (int*)&var2);

    out->rotation_0_[0][0] = var1.x_0_;
    out->rotation_0_[0][1] = var2.x_0_;
    out->rotation_0_[0][2] = var0.x_0_;
    out->rotation_0_[1][0] = var1.y_4_;
    out->rotation_0_[1][1] = var2.y_4_;
    out->rotation_0_[1][2] = var0.y_4_;
    out->rotation_0_[2][0] = var1.z_8_;
    out->rotation_0_[2][1] = var2.z_8_;
    out->rotation_0_[2][2] = var0.z_8_;

    out->translation_24_[0] = -Vector3fix_InnerProduct(eye, &var1);
    out->translation_24_[1] = -Vector3fix_InnerProduct(eye, &var2);
    out->translation_24_[2] = -Vector3fix_InnerProduct(eye, &var0);
}
