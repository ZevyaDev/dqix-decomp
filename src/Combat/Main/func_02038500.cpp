#include <globaldefs.h>

struct Struct_02038500 {
    int x_0_;
    int y_4_;
    int z_8_;
};

// USA: SetVector3fixComponents_02038500
extern "C" ARM void SetVector3fixComponents_02038500(struct Struct_02038500* vec, int x, int y, int z) {
    vec->x_0_ = x;
    vec->y_4_ = y;
    vec->z_8_ = z;
}
