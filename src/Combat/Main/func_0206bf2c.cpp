#include <globaldefs.h>

#include "Combat/WorkRecord.h"
#include "std_library_functions.h"


// USA: InitNPCPlacement_0206bf2c
extern "C" ARM void InitNPCPlacement_0206bf2c(struct NPCPlacement_0206bf2c* placement) {
    placement->npcId_0_ = 0;
    placement->zoneId_2_ = 0;
    placement->startStoryChapter_4_ = 0;
    placement->startStoryStep_5_ = 0;
    placement->endStoryChapter_7_ = 0;
    placement->endStoryStep_8_ = 0;
    placement->timeOfDayCondition_a_0_ = 0;
    placement->hasFlagConditions_a_2_ = 0;
    placement->promptMode_a_3_ = 0;
    placement->hasQuestAndStoryRange_a_6_ = 0;
    placement->unknown_a_7_ = 0;
    placement->flags_c_ = 0;
    placement->linkedNPCId_b_ = 0;
    placement->animationIndex_1e_ = 0;
    memset(placement->wanderBounds_24_, 0, sizeof(placement->wanderBounds_24_));
    placement->movementType_1f_ = 0;
    placement->pFirstNode_34_ = 0;
    placement->moveSpeed_38_ = 0x7a;
    unsigned int noQuestId = placement->moveSpeed_38_ - 0x7b;
    placement->angleOffset_3c_ = 0;
    placement->pTalkAreas_40_ = 0;
    placement->scriptOrder_44_ = 0;
    placement->questId_46_ = (unsigned short)noQuestId;
    memset(placement->unknown_10_, 0, sizeof(placement->unknown_10_));
    placement->angle_1c_ = 0;
    memset(placement->haloOffset_48_, 0, sizeof(placement->haloOffset_48_));
    placement->animationFilePath_54_ = 0;
    placement->animationName_58_ = 0;
    placement->pCollisionCircle_5c_ = 0;
    placement->promptHeightOffset_60_ = 0;
    placement->tintColor_20_ = 0;
    placement->pPrevious_64_ = 0;
    placement->pNext_68_ = 0;
    placement->pPreviousForNPC_6c_ = 0;
    placement->pNextForNPC_70_ = 0;
}
