#include <globaldefs.h>

struct Struct_020733d8_2 {
    int x_0_;
    int y_4_;
    int z_8_;
};

// USA: SetVector3fixComponents_02073d50
extern "C" ARM void SetVector3fixComponents_02073d50(struct Struct_020733d8_2* vec, int x, int y, int z) {
    vec->x_0_ = x;
    vec->y_4_ = y;
    vec->z_8_ = z;
}
