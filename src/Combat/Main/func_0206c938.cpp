#include <globaldefs.h>

#include "Combat/NodeLookup.h"
#include "Memory/SafeAllocator.h"
#include "Resource/Script.h"

struct Struct_0201c1c8;

struct Struct_0201d530;
struct Vector3i;

struct Struct_0206c938;

struct Struct_02108cec {
    unsigned char unknown_0_[0xa];
    unsigned short placementCount_a_;
    unsigned char unknown_c_[0x10 - 0xc];
    void* pPlacementList_10_;
    void* pAllocator_14_;
};
extern struct Struct_02108cec gNPCPlacementParseState_02108cec;

struct Struct_0206c938_2 {
    int position_0_[3];
    int isActive_c_;
    struct Struct_0206c938_2* pNext_10_;
};

struct Struct_0206c938 {
    unsigned char unknown_0_[0x1f];
    unsigned char movementType_1f_;
    unsigned char unknown_20_[0x34 - 0x20];
    struct Struct_0206c938_2* pFirstNode_34_;
    unsigned char unknown_38_[0x44 - 0x38];
    unsigned short scriptOrder_44_;
    unsigned char unknown_46_[0x70 - 0x46];
    struct Struct_0206c938* pNextForNPC_70_;
};

// USA: RunSetNPCPathCommand_0206c938
extern "C" ARM int RunSetNPCPathCommand_0206c938(void* params, int numParams) {
    struct Struct_0206c938* placement;
    int nodeCount;
    struct Struct_0206c938_2* previousNode;
    int i;
    struct Struct_0206c938_2* node;
    void* npcIdParam = params;
    int npcId;

    params = (char*)params + 8;
    npcId = ((Script::Parameter*)((struct Struct_0201c1c8*)npcIdParam))->ToInt();
    placement = (Struct_0206c938*)FindNPCPlacement_0206db20(gNPCPlacementParseState_02108cec.pPlacementList_10_, npcId);
    if (placement == 0) {
        return 0;
    }
    if ((numParams - 1) % 3 != 0) {
        return 0;
    }
    while (placement != 0) {
        if (placement->scriptOrder_44_ == gNPCPlacementParseState_02108cec.placementCount_a_) break;
        placement = placement->pNextForNPC_70_;
    }
    if (placement == 0) {
        return 0;
    }
    placement->movementType_1f_ = 10;
    nodeCount = (numParams - 1) / 3;
    previousNode = 0;
    for (i = 0; i < nodeCount; i++) {
        node = (struct Struct_0206c938_2*)((SafeAllocator*)gNPCPlacementParseState_02108cec.pAllocator_14_)->Allocate(0x14);
        if (node == 0) {
            return 0;
        }
        params = (void*)(Struct_0201d530*)((Script::Parameter*)((struct Struct_0201d530*)params))->ToVec3fix((Vector3i*)node->position_0_);
        node->isActive_c_ = 0;
        if (previousNode == 0) {
            placement->pFirstNode_34_ = node;
        } else {
            previousNode->pNext_10_ = node;
        }
        previousNode = node;
    }
    previousNode->pNext_10_ = placement->pFirstNode_34_;
    previousNode->isActive_c_ = 1;
    return 1;
}
