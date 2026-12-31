#include <globaldefs.h>

struct Struct_0201ae8c { unsigned int unknown_0_[9]; };
struct Struct_0201ae8c_2 { unsigned int unknown_0_[3]; };
struct Struct_0201a600_6 {
    struct Struct_0201ae8c rotation_0_;   // 0x00
    struct Struct_0201ae8c_2 position_24_;   // 0x24
    unsigned int rotationAngle_30_;             // 0x30
};

// USA: CopyStairsTransform_0201ae8c
extern "C" ARM struct Struct_0201a600_6* CopyStairsTransform_0201ae8c(struct Struct_0201a600_6* destination, struct Struct_0201a600_6* source) {
    destination->rotation_0_ = source->rotation_0_;
    destination->position_24_ = source->position_24_;
    destination->rotationAngle_30_ = source->rotationAngle_30_;
    return destination;
}
