#include <globaldefs.h>

#include "Combat/NodeLookup.h"
#include "Memory/SafeAllocator.h"
#include "Resource/Script.h"

struct Struct_0201c1c8;
struct Struct_0201d530;

struct Struct_0206c4e8;

struct Struct_02108cec {
    unsigned char unknown_0_[0xa];
    unsigned short placementCount_a_;
    unsigned char unknown_c_[0x10 - 0xc];
    void* pPlacementList_10_;
    void* pAllocator_14_;
};
extern struct Struct_02108cec gNPCPlacementParseState_02108cec;

struct Struct_0206c4e8_2 {
    int scriptKey_0_;
    int maxX_4_;
    int maxZ_8_;
    int minX_c_;
    int minZ_10_;
    struct Struct_0206c4e8_2* pNext_14_;
};

struct Struct_0206c4e8 {
    unsigned char unknown_0_[0x40];
    struct Struct_0206c4e8_2* pTalkAreas_40_;
    unsigned short scriptOrder_44_;
    unsigned char unknown_46_[0x70 - 0x46];
    struct Struct_0206c4e8* pNextForNPC_70_;
};

// USA: RunAppendNPCTalkAreaCommand_0206c4e8
extern "C" ARM int RunAppendNPCTalkAreaCommand_0206c4e8(void* params) {
    struct Struct_0206c4e8* placement;
    struct Struct_0206c4e8_2* talkArea;
    int npcId = ((Script::Parameter*)((struct Struct_0201c1c8*)params))->ToInt();
    placement = (Struct_0206c4e8*)FindNPCPlacement_0206db20(gNPCPlacementParseState_02108cec.pPlacementList_10_, npcId);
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

    talkArea = (struct Struct_0206c4e8_2*)((SafeAllocator*)gNPCPlacementParseState_02108cec.pAllocator_14_)->Allocate(0x18);
    talkArea->maxX_4_ = (int)(4096.0f * ((Script::Parameter*)((struct Struct_0201d530*)((char*)params + 8)))->ToFloat());
    talkArea->maxZ_8_ = (int)(4096.0f * ((Script::Parameter*)((struct Struct_0201d530*)((char*)params + 0x10)))->ToFloat());
    talkArea->minX_c_ = (int)(4096.0f * ((Script::Parameter*)((struct Struct_0201d530*)((char*)params + 0x18)))->ToFloat());
    talkArea->minZ_10_ = (int)(4096.0f * ((Script::Parameter*)((struct Struct_0201d530*)((char*)params + 0x20)))->ToFloat());
    talkArea->scriptKey_0_ = ((Script::Parameter*)((struct Struct_0201c1c8*)((char*)params + 0x28)))->ToInt();
    talkArea->pNext_14_ = 0;

    if (placement->pTalkAreas_40_ == 0) {
        placement->pTalkAreas_40_ = talkArea;
        return 1;
    }
    {
        struct Struct_0206c4e8_2* lastTalkArea = placement->pTalkAreas_40_;
        while (lastTalkArea->pNext_14_ != 0) {
            lastTalkArea = lastTalkArea->pNext_14_;
        }
        lastTalkArea->pNext_14_ = talkArea;
    }
    return 1;
}
