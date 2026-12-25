#include <globaldefs.h>

struct Struct_ov025_021ded50_2 {
    unsigned short combatantIndex_0_;
    unsigned short actionId_2_;
    unsigned short messageId_4_;
};

// USA: CopyQueuedMessageAction_ov025_021ded84
extern "C" ARM void CopyQueuedMessageAction_ov025_021ded84(struct Struct_ov025_021ded50_2* destination, struct Struct_ov025_021ded50_2* source) {
    destination->combatantIndex_0_ = source->combatantIndex_0_;
    destination->actionId_2_ = source->actionId_2_;
    destination->messageId_4_ = source->messageId_4_;
}
