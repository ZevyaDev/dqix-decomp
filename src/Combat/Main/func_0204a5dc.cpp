#include <globaldefs.h>

struct Struct_0204a5dc {
    char unknown_0_[0x220];
    int pFollowerObject_220_;
};

// USA: SetBoneCameraFollower_0204a5dc
extern "C" ARM void SetBoneCameraFollower_0204a5dc(struct Struct_0204a5dc* camera, int followerObject) {
    camera->pFollowerObject_220_ = followerObject;
}
