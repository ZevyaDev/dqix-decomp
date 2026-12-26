#include <globaldefs.h>

struct Struct_0204a438 {
    char unknown_0_[0x21c];
    void* pTrackedObject_21c_;
};

// USA: GetBoneCameraObject_0204a438
extern "C" ARM void* GetBoneCameraObject_0204a438(struct Struct_0204a438* camera) {
    return camera->pTrackedObject_21c_;
}
