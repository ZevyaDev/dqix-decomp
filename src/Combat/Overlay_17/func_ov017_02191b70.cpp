#include <globaldefs.h>

struct Struct_ov017_02191b70_2 {
    unsigned char isPending_0_;
    unsigned char unknown_1_;
    unsigned short reviveHP_2_;
};

struct Struct_ov017_02191b70 {
#if defined(jpn)
    unsigned char unknown_0_[0x41ec];
#else
    unsigned char unknown1_0_[0x449c];
#endif
    Struct_ov017_02191b70_2 pendingRevivals_449c_[4];
};

// USA: ClearPendingRevivals_ov017_02191b70
extern "C" ARM void ClearPendingRevivals_ov017_02191b70(void* gameResources) {
    Struct_ov017_02191b70* resourcesView = (Struct_ov017_02191b70*)gameResources;
    Struct_ov017_02191b70_2* pendingRevival = resourcesView->pendingRevivals_449c_;
    for (int i = 0; i < 4; ++i) {
        pendingRevival->isPending_0_ = 0;
        pendingRevival->reviveHP_2_ = 0;
        ++pendingRevival;
    }
}
