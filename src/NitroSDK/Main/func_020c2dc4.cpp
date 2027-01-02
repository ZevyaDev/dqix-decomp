#include <globaldefs.h>

struct Struct_ov009_0218aa28 {
    int unknown_0_;
    int unknown_4_;
    int unknown_8_;
};

// USA: func_020c2dc4
extern "C" ARM void Vector3fix_Subtract(struct Struct_ov009_0218aa28* a, struct Struct_ov009_0218aa28* b, struct Struct_ov009_0218aa28* out) {
    out->unknown_0_ = a->unknown_0_ - b->unknown_0_;
    out->unknown_4_ = a->unknown_4_ - b->unknown_4_;
    out->unknown_8_ = a->unknown_8_ - b->unknown_8_;
}
