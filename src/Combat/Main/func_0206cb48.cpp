#include <globaldefs.h>

#include "Combat/NodeLookup.h"
#include "Resource/Script.h"

struct Struct_0201c1c8;
struct Struct_0201d530;

struct Struct_0206cb48;

struct Struct_02108cec {
    unsigned char unknown_0_[0xa];
    unsigned short placementCount_a_;
    unsigned char unknown_c_[0x10 - 0xc];
    void* pPlacementList_10_;
};
extern struct Struct_02108cec gNPCPlacementParseState_02108cec;

struct Struct_0206cb48 {
    unsigned char unknown_0_[0x38];
    int moveSpeed_38_;
    unsigned char unknown_3c_[0x44 - 0x3c];
    unsigned short scriptOrder_44_;
    unsigned char unknown_46_[0x70 - 0x46];
    struct Struct_0206cb48* pNextForNPC_70_;
};

// USA: RunSetNPCMoveSpeedCommand_0206cb48
extern "C" ARM int RunSetNPCMoveSpeedCommand_0206cb48(void* params) {
    struct Struct_0206cb48* placement;
    int npcId = ((Script::Parameter*)((struct Struct_0201c1c8*)params))->ToInt();
    placement = (Struct_0206cb48*)FindNPCPlacement_0206db20(gNPCPlacementParseState_02108cec.pPlacementList_10_, npcId);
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
    placement->moveSpeed_38_ = (int)(4096.0f * ((Script::Parameter*)((struct Struct_0201d530*)((char*)params + 8)))->ToFloat());
    return 1;
}
