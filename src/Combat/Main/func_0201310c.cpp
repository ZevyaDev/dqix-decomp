#include <globaldefs.h>

extern "C" void __clear(void* arg0, int arg1);
extern "C" void func_02013158(void* arg0, void* arg1, void* arg2, void* arg3);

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
    func_02013158(rootEntry, position, &angle, &scale);
}
