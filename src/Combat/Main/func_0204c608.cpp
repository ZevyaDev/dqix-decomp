#include <globaldefs.h>

struct Struct_0204c030_6 {
    int x_0_;
    int y_4_;
    int z_8_;
};

// USA: SetBoundingBoxCorner_0204c608
extern "C" ARM void SetBoundingBoxCorner_0204c608(struct Struct_0204c030_6* corner, int x, int y, int z) {
    corner->x_0_ = x;
    corner->y_4_ = y;
    corner->z_8_ = z;
}
