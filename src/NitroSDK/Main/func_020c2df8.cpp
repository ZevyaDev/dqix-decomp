#include <globaldefs.h>

struct Struct_020c20d4 {
    int x_0_;
    int y_4_;
    int z_8_;
};

// USA: func_020c2df8
extern "C" ARM int Vector3fix_InnerProduct(struct Struct_020c20d4* a, struct Struct_020c20d4* b) {
    long long product = (long long)a->x_0_ * b->x_0_ + (long long)a->y_4_ * b->y_4_ + (long long)a->z_8_ * b->z_8_;
    return (int)((product + 0x800) >> 12);
}
