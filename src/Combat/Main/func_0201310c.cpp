#include <globaldefs.h>

extern "C" void __clear(void* arg0, int arg1);
extern "C" void ApplyParentTransformToBMDJEntries_02013158(void* firstEntry, void* parentPosition, void* parentAngle, void* parentScale);

struct Struct_020e6dfc { unsigned int unknown_0_[3]; };
extern Struct_020e6dfc gRootNodeScale_020e6dfc;

// USA: UpdateBMDJEntryTreeTransforms_0201310c
extern "C" ARM void UpdateBMDJEntryTreeTransforms_0201310c(void* rootEntry) {
    char position[12];
    int angle;
    Struct_020e6dfc scale;
    __clear(position, 0xc);
    scale = gRootNodeScale_020e6dfc;
    angle = 0;
    ApplyParentTransformToBMDJEntries_02013158(rootEntry, position, &angle, &scale);
}
