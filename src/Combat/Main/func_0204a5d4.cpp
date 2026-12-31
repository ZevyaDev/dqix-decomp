#include <globaldefs.h>

struct Struct_0204a5d4 {
    char unknown_0_[0x260];
    int anchorObjectIndex_260_;
};

// USA: SetBoneCameraAnchor_0204a5d4
extern "C" ARM void SetBoneCameraAnchor_0204a5d4(struct Struct_0204a5d4* camera, int objectIndex) {
    camera->anchorObjectIndex_260_ = objectIndex;
}
