#include <globaldefs.h>

struct Struct_020a2928 { unsigned int unknown_0_[4]; };
struct Struct_020a2928_2 { unsigned int unknown_0_[3]; };

struct Struct_020a2908 {
    struct Struct_020a2928 blendPlane_0_;
    unsigned int blendLength_10_;
    struct Struct_020a2928_2 orbit_14_;
    struct Struct_020a2928_2 targetOffset_20_;
};

// USA: CopyCameraView_020a2928
extern "C" ARM struct Struct_020a2908* CopyCameraView_020a2928(struct Struct_020a2908* destination, struct Struct_020a2908* source) {
    destination->blendPlane_0_ = source->blendPlane_0_;
    destination->blendLength_10_ = source->blendLength_10_;
    destination->orbit_14_ = source->orbit_14_;
    destination->targetOffset_20_ = source->targetOffset_20_;
    return destination;
}
