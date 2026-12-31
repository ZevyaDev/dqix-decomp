#include <globaldefs.h>
#include "Resource/GameResources.h"


struct GameResources;
void SetSubBrightness(GameResources*, int, int);
extern "C" void CancelMapDisplayLoads_02022bb0(void* subScreenDisplay);

struct Struct_02022d78 {
    #if defined(jpn)
    char unknown_0_[0x915];
#else
    char unknown1_0_[0x9c1];
#endif
    unsigned char mode_9c1_;
    unsigned char step_9c2_;
    unsigned char isLoading_9c3_;
    char unknown_9c4_[0xa34 - 0x9c4];
    unsigned char unknown_a34_;
};

// USA: StartMapDisplayMode_02022d78
extern "C" ARM void StartMapDisplayMode_02022d78(struct Struct_02022d78* subScreenDisplay, int mode) {
    if (subScreenDisplay->isLoading_9c3_ != 0) {
        SetSubBrightness(GetGameResources(), -16, 0);
    }
    CancelMapDisplayLoads_02022bb0(subScreenDisplay);
    subScreenDisplay->unknown_a34_ = subScreenDisplay->mode_9c1_;
    subScreenDisplay->mode_9c1_ = mode;
    subScreenDisplay->isLoading_9c3_ = 1;
    subScreenDisplay->step_9c2_ = 0;
}
