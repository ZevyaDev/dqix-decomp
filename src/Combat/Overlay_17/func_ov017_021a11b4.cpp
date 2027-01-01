#include <globaldefs.h>
#include "Resource/GameResources.h"

struct Struct_ov017_0218f064_6;
struct Struct_ov017_021a11b4 {
    short memberIndex_0_;
    unsigned short unknown_2_;
};

// USA: FindFreePartyMemberSlot_ov017_021a11b4
extern "C" ARM void* FindFreePartyMemberSlot_ov017_021a11b4(Struct_ov017_0218f064_6* gameResources) {
    GameResources* resourcesView = (GameResources*)gameResources;
    for (int i = 0; i < 4; ++i) {
        Struct_ov017_021a11b4* slotIndices = (Struct_ov017_021a11b4*)resourcesView->substruct_array_12c8[i].unknown_0_;
        if (slotIndices->memberIndex_0_ < 0) return &resourcesView->substruct_array_12c8[i];
    }
    return NULL;
}
