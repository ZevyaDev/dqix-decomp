#include <globaldefs.h>

#include "Combat/NodeLookup.h"
#include "Resource/Script.h"

struct Struct_0201c1c8;
struct Struct_0206ca3c;

struct Struct_02108cec {
    unsigned char unknown_0_[0xa];
    unsigned short placementCount_a_;
    unsigned char unknown_c_[0x10 - 0xc];
    void* pPlacementList_10_;
};
extern struct Struct_02108cec gNPCPlacementParseState_02108cec;

struct Struct_0206ca3c {
    unsigned char unknown_0_[0xc];
    unsigned int flags_c_;
    unsigned char unknown_10_[0x44 - 0x10];
    unsigned short scriptOrder_44_;
    unsigned char unknown_46_[0x70 - 0x46];
    struct Struct_0206ca3c* pNextForNPC_70_;
};

// USA: RunAddNPCPlacementFlagsCommand_0206ca3c
extern "C" ARM int RunAddNPCPlacementFlagsCommand_0206ca3c(void* params, int numParams) {
    struct Struct_0206ca3c* placement;
    void* npcIdParam = params;
    int i;
    params = (char*)params + 8;
    int npcId = ((Script::Parameter*)((struct Struct_0201c1c8*)npcIdParam))->ToInt();
    placement = (Struct_0206ca3c*)FindNPCPlacement_0206db20(gNPCPlacementParseState_02108cec.pPlacementList_10_, npcId);
    if (placement == 0) {
        return 0;
    }
    while (placement != 0) {
        if (placement->scriptOrder_44_ == gNPCPlacementParseState_02108cec.placementCount_a_) {
            break;
        }
        placement = placement->pNextForNPC_70_;
    }
    if (placement == 0) {
        return 0;
    }
    for (i = 0; i < numParams - 1; i++) {
        placement->flags_c_ |= ((Script::Parameter*)((struct Struct_0201c1c8*)params))->ToInt();
        params = (char*)params + 8;
    }
    return 1;
}
