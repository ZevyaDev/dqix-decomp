#include <globaldefs.h>

#if defined(jpn)
#define func_020ca528 func_020cbff4
#endif

struct Struct_020c189c { int x_0_; int y_4_; int z_8_; };

struct Struct_020c189c_2 {
    struct Struct_020c189c xAxis_0_;
    struct Struct_020c189c yAxis_c_;
    struct Struct_020c189c zAxis_18_;
    struct Struct_020c189c translation_24_;
};

extern "C" void func_020ca528(struct Struct_020c189c_2* src, struct Struct_020c189c_2* dst);

// USA: func_020c189c
extern "C" ARM void Mat4x3_ApplyTranslation(struct Struct_020c189c_2* in, struct Struct_020c189c_2* out, int x, int y, int z) {
    if (in != out) func_020ca528(in, out);
    out->translation_24_.x_0_ = in->translation_24_.x_0_ + (int)(((long long)x * in->xAxis_0_.x_0_ + (long long)y * in->yAxis_c_.x_0_ + (long long)z * in->zAxis_18_.x_0_) >> 12);
    out->translation_24_.y_4_ = in->translation_24_.y_4_ + (int)(((long long)x * in->xAxis_0_.y_4_ + (long long)y * in->yAxis_c_.y_4_ + (long long)z * in->zAxis_18_.y_4_) >> 12);
    out->translation_24_.z_8_ = in->translation_24_.z_8_ + (int)(((long long)x * in->xAxis_0_.z_8_ + (long long)y * in->yAxis_c_.z_8_ + (long long)z * in->zAxis_18_.z_8_) >> 12);
}
