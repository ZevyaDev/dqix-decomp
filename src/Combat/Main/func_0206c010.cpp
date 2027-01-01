#include <globaldefs.h>

#include "Combat/WorkRecord.h"
#include "Combat/NodeLookup.h"

#include "Memory/SafeAllocator.h"
#include "Resource/Script.h"



struct Struct_02108cec {
    unsigned char unknown_0_[0xa];
    unsigned short placementCount_a_;
    unsigned short unknown_c_;
    void* pPlacementList_10_;
    void* pAllocator_14_;
};
extern struct Struct_02108cec gNPCPlacementParseState_02108cec;

// USA: RunNPCPlacementCommand_0206c010
extern "C" ARM int RunNPCPlacementCommand_0206c010(Script::Parameter* params, int numParams) {
    struct NPCPlacement_0206bf2c* placement;
    Script::Parameter* angleParam;
    int zoneId;

    gNPCPlacementParseState_02108cec.placementCount_a_ = gNPCPlacementParseState_02108cec.placementCount_a_ + 1;
    zoneId = params[0].ToInt();
    if (zoneId != gNPCPlacementParseState_02108cec.unknown_c_) {
        return 1;
    }
    placement = (struct NPCPlacement_0206bf2c*)((SafeAllocator*)gNPCPlacementParseState_02108cec.pAllocator_14_)->Allocate(0x78);
    if (placement == 0) {
        return 0;
    }
    InitNPCPlacement_0206bf2c(placement);
    placement->zoneId_2_ = (unsigned short)zoneId;
    placement->npcId_0_ = (unsigned char)params[1].ToInt();
    if (numParams < 3) {
        RemoveNPCPlacement_0206dd68(gNPCPlacementParseState_02108cec.pPlacementList_10_, placement->npcId_0_);
        return 1;
    }
    angleParam = params[2].ToVec3fix((Vector3fix*)placement->unknown_10_);
    placement->angle_1c_ = (unsigned short)(int)(4096.0f * angleParam->ToFloat());
    if (numParams > 6) {
        placement->animationIndex_1e_ = (unsigned char)angleParam[1].ToInt();
    }
    placement->scriptOrder_44_ = gNPCPlacementParseState_02108cec.placementCount_a_;
    AddNPCPlacement_0206db48(gNPCPlacementParseState_02108cec.pPlacementList_10_, placement);
    return 1;
}
