#include <globaldefs.h>

#include "Combat/WorkRecord.h"
#include "Combat/NodeLookup.h"

#include "Memory/SafeAllocator.h"
#include "Resource/Script.h"
#include "GameState/GameState.h"

struct Struct_0201c1c8;

struct Struct_0201d530;
struct Vector3i;

struct Struct_0205faf4;

struct Struct_02108cec_3 {
    unsigned char storySubStep_0_;
    unsigned char storyStep_1_;
    unsigned char storyChapter_2_;
    unsigned char unknown_3_;
    unsigned short unknown_4_;
    unsigned short unknown_6_;
    unsigned short unknown_8_;
    unsigned short placementCount_a_;
    unsigned short zoneId_c_;
    unsigned short unknown_e_;
    void* pPlacementList_10_;
    void* pAllocator_14_;
};
extern struct Struct_02108cec_3 gNPCPlacementParseState_02108cec;

// USA: RunStoryNPCPlacementCommand_0206c2c0
extern "C" ARM int RunStoryNPCPlacementCommand_0206c2c0(void* params, int numParams) {
    struct NPCPlacement_0206bf2c* placement;
    struct Struct_0201d530* angleParam;
    int startStoryChapter;
    int startStoryStep;
    int startStorySubStep;
    int endStoryChapter;
    int endStoryStep;
    int endStorySubStep;
    int timeOfDayCondition;
    int zoneId;
    int npcId;
    int storyProgress;
    int startStoryProgress;
    int endStoryProgress;

    gNPCPlacementParseState_02108cec.placementCount_a_ = gNPCPlacementParseState_02108cec.placementCount_a_ + 1;

    startStoryChapter = ((Script::Parameter*)((struct Struct_0201c1c8*)params))->ToInt();
    startStoryStep = ((Script::Parameter*)((struct Struct_0201c1c8*)((char*)params + 8)))->ToInt();
    startStorySubStep = ((Script::Parameter*)((struct Struct_0201c1c8*)((char*)params + 0x10)))->ToInt();
    endStoryChapter = ((Script::Parameter*)((struct Struct_0201c1c8*)((char*)params + 0x18)))->ToInt();
    endStoryStep = ((Script::Parameter*)((struct Struct_0201c1c8*)((char*)params + 0x20)))->ToInt();
    endStorySubStep = ((Script::Parameter*)((struct Struct_0201c1c8*)((char*)params + 0x28)))->ToInt();

    endStoryProgress = endStoryChapter * 1000 + endStoryStep * 10 + endStorySubStep;
    storyProgress = gNPCPlacementParseState_02108cec.storySubStep_0_ + (gNPCPlacementParseState_02108cec.storyChapter_2_ * 1000 + gNPCPlacementParseState_02108cec.storyStep_1_ * 10);
    startStoryProgress = startStoryChapter * 1000 + startStoryStep * 10 + startStorySubStep;
    if (storyProgress < startStoryProgress || endStoryProgress < storyProgress) {
        return 1;
    }

    timeOfDayCondition = ((Script::Parameter*)((struct Struct_0201c1c8*)((char*)params + 0x30)))->ToInt();

    {
        struct Struct_0205faf4* gameState = (Struct_0205faf4*)GameState::GetInstance();
        if (timeOfDayCondition == 1) {
            if (((GameState*)gameState)->IsMorningDayOrEvening()) return 1;
        } else if (timeOfDayCondition == 0) {
            if (!((GameState*)gameState)->IsMorningDayOrEvening()) return 1;
        }
    }

    zoneId = ((Script::Parameter*)((struct Struct_0201c1c8*)((char*)params + 0x38)))->ToInt();
    npcId = ((Script::Parameter*)((struct Struct_0201c1c8*)((char*)params + 0x40)))->ToInt();

    if (zoneId != gNPCPlacementParseState_02108cec.zoneId_c_) {
        RemoveNPCPlacement_0206dd68(gNPCPlacementParseState_02108cec.pPlacementList_10_, npcId);
        return 1;
    }

    placement = (struct NPCPlacement_0206bf2c*)((SafeAllocator*)gNPCPlacementParseState_02108cec.pAllocator_14_)->Allocate(0x78);
    if (placement == 0) return 0;

    InitNPCPlacement_0206bf2c(placement);

    placement->startStoryChapter_4_ = startStoryChapter;
    placement->startStoryStep_5_ = startStoryStep;
    placement->startStorySubStep_6_ = startStorySubStep;
    placement->endStoryChapter_7_ = endStoryChapter;
    placement->endStoryStep_8_ = endStoryStep;
    placement->endStorySubStep_9_ = endStorySubStep;
    placement->timeOfDayCondition_a_0_ = timeOfDayCondition;
    placement->zoneId_2_ = zoneId;
    placement->npcId_0_ = npcId;

    if (numParams < 10) {
        RemoveNPCPlacement_0206dd68(gNPCPlacementParseState_02108cec.pPlacementList_10_, npcId);
        return 1;
    }

    angleParam = (Struct_0201d530*)((Script::Parameter*)((struct Struct_0201d530*)((char*)params + 0x48)))->ToVec3fix((Vector3i*)placement->position_10_);
    placement->angle_1c_ = (unsigned short)(int)(4096.0f * ((Script::Parameter*)angleParam)->ToFloat());

    if (numParams > 13) {
        placement->animationIndex_1e_ = (unsigned char)((Script::Parameter*)((struct Struct_0201c1c8*)((char*)angleParam + 8)))->ToInt();
    }

    placement->scriptOrder_44_ = gNPCPlacementParseState_02108cec.placementCount_a_;
    AddNPCPlacement_0206db48(gNPCPlacementParseState_02108cec.pPlacementList_10_, placement);
    return 1;
}
