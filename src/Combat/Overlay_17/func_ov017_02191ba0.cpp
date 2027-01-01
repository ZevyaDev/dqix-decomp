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

// USA: SetPendingRevival_ov017_02191ba0
extern "C" ARM void SetPendingRevival_ov017_02191ba0(char* gameResources, int memberIndex, int reviveHP) {
    int isPartyIndex = memberIndex >= 0 && memberIndex <= 3;
    if (!isPartyIndex) return;
    Struct_ov017_02191b70* resourcesView = (Struct_ov017_02191b70*)gameResources;
    resourcesView->pendingRevivals_449c_[memberIndex].reviveHP_2_ = reviveHP;
    resourcesView->pendingRevivals_449c_[memberIndex].isPending_0_ = 1;
}
