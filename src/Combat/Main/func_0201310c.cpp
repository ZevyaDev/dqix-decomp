#include <globaldefs.h>

extern "C" void __clear(void* arg0, int arg1);
extern "C" void func_02013158(void* arg0, void* arg1, void* arg2, void* arg3);

struct Struct_020e6dfc { unsigned int unknown_0_[3]; };
extern Struct_020e6dfc gRootNodeScale_020e6dfc;

// USA: UpdateNodeTreeTransforms_0201310c
extern "C" ARM void UpdateNodeTreeTransforms_0201310c(void* rootNode) {
    char position[12];
    int angle;
    Struct_020e6dfc scale;
    __clear(position, 0xc);
    scale = gRootNodeScale_020e6dfc;
    angle = 0;
    func_02013158(rootNode, position, &angle, &scale);
}
