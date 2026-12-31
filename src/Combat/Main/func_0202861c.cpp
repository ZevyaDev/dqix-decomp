#include <globaldefs.h>

struct Struct_02028524_5 {
    short x_0_;
    short y_2_;
    short z_4_;
};

// USA: CopyNodeGraphNodePosition_0202861c
extern "C" ARM void CopyNodeGraphNodePosition_0202861c(struct Struct_02028524_5* destination, struct Struct_02028524_5* source) {
    destination->x_0_ = source->x_0_;
    destination->y_2_ = source->y_2_;
    destination->z_4_ = source->z_4_;
}
