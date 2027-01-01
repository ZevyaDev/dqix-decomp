#include <globaldefs.h>

#include "Combat/NodeLookup.h"
#include "Resource/Script.h"

struct Struct_0201c1c8;

struct Struct_0206d464;

struct Struct_02108cec {
    unsigned char unknown_0_[0xa];
    unsigned short placementCount_a_;
    unsigned char unknown_c_[0x10 - 0xc];
    void* pPlacementList_10_;
};
extern struct Struct_02108cec gNPCPlacementParseState_02108cec;

struct Struct_0201d530;
struct Vector3i;

struct Struct_0206d464 {
    unsigned char unknown_0_[0xc];
    int flags_c_;
    unsigned char unknown_10_[0x44 - 0x10];
    unsigned short scriptOrder_44_;
    unsigned char unknown_46_[0x48 - 0x46];
    int haloOffset_48_[3];
    unsigned char unknown_54_[0x70 - 0x54];
    struct Struct_0206d464* pNextForNPC_70_;
};

// USA: RunSetNPCHaloCommand_0206d464
extern "C" ARM int RunSetNPCHaloCommand_0206d464(void* params) {
    int npcId = ((Script::Parameter*)((struct Struct_0201c1c8*)params))->ToInt();
    struct Struct_0206d464* placement = (Struct_0206d464*)FindNPCPlacement_0206db20(gNPCPlacementParseState_02108cec.pPlacementList_10_, npcId);
    if (placement == 0) return 0;
    while (placement != 0) {
        if (placement->scriptOrder_44_ == gNPCPlacementParseState_02108cec.placementCount_a_) break;
        placement = placement->pNextForNPC_70_;
    }
    if (placement == 0) return 0;
    placement->flags_c_ = placement->flags_c_ | 0x2000;
    (Struct_0201d530*)((Script::Parameter*)((struct Struct_0201d530*)((char*)params + 8)))->ToVec3fix((Vector3i*)placement->haloOffset_48_);
    return 1;
}
