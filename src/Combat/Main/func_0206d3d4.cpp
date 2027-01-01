#include <globaldefs.h>

#include "Combat/NodeLookup.h"
#include "Resource/Script.h"

struct Struct_0201c1c8;
struct Struct_0201d530;

struct Struct_0206d3d4;

struct Struct_02108cec {
    unsigned char unknown_0_[0xa];
    unsigned short placementCount_a_;
    unsigned char unknown_c_[0x10 - 0xc];
    void* pPlacementList_10_;
};
extern struct Struct_02108cec gNPCPlacementParseState_02108cec;

struct Struct_0206d3d4 {
    unsigned char unknown_0_[0xc];
    unsigned int flags_c_;
    unsigned char unknown_10_[0x3c - 0x10];
    int angleOffset_3c_;
    unsigned char unknown_40_[0x44 - 0x40];
    unsigned short scriptOrder_44_;
    unsigned char unknown_46_[0x70 - 0x46];
    struct Struct_0206d3d4* pNextForNPC_70_;
};

// USA: RunSetNPCSleepingCommand_0206d3d4
extern "C" ARM int RunSetNPCSleepingCommand_0206d3d4(void* params) {
    struct Struct_0206d3d4* placement;
    int npcId = ((Script::Parameter*)((struct Struct_0201c1c8*)params))->ToInt();
    placement = (Struct_0206d3d4*)FindNPCPlacement_0206db20(gNPCPlacementParseState_02108cec.pPlacementList_10_, npcId);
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
    placement->angleOffset_3c_ = (int)(4096.0f * ((Script::Parameter*)((struct Struct_0201d530*)((char*)params + 8)))->ToFloat());
    placement->flags_c_ |= 0x800;
    return 1;
}
