#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Resource/Script.h"

struct Struct_0201c1c8 {
    int unknown_0_;
    union {
        int unknown_0_;
        float unknown1_0_;
    } unknown_4_;
};

struct Struct_0205ec40 {
    unsigned short zoneId_0_;
    unsigned char startStoryChapter_2_;
    unsigned char endStoryChapter_3_;
    unsigned char startStoryStep_4_;
    unsigned char endStoryStep_5_;
    unsigned char triggerType_6_;
    int pConditions_8_;
    int pActions_c_;
    int pNextSameType_10_;
    int pNextType_14_;
};

extern "C" void InitTrigger_0205ec40(struct Struct_0205ec40* trigger);
extern "C" void ParseConditionsAndActions_0205ec70(SafeAllocator* allocator, int parameterCount, struct Struct_0201c1c8* parameters, void* outConditions, void* outActions);
struct Struct_0205f9cc;
extern "C" void AppendTriggerByType_020643fc(void* flagManager, struct Struct_0205f9cc* trigger);

extern char gFlagManager_02108844;

// USA: RunAppendTriggerCommand_0205f9cc
extern "C" ARM int RunAppendTriggerCommand_0205f9cc(struct Struct_0201c1c8* params, int numParams) {
    int zoneId = ((Script::Parameter*)&params[0])->ToInt();
    if (zoneId != *(int*)(&gFlagManager_02108844 + 0x484)) {
        return 0;
    }

    int startStoryChapter = ((Script::Parameter*)&params[1])->ToInt();
    int startStoryStep = ((Script::Parameter*)&params[2])->ToInt();
    int endStoryChapter = ((Script::Parameter*)&params[3])->ToInt();
    int endStoryStep = ((Script::Parameter*)&params[4])->ToInt();

    int storyProgress = *(int*)(&gFlagManager_02108844 + 0x488);
    int startStoryProgress = startStoryChapter * 1000 + startStoryStep;
    int endStoryProgress = endStoryChapter * 1000 + endStoryStep;
    storyProgress = storyProgress * 1000 + *(int*)(&gFlagManager_02108844 + 0x48c);
    if (storyProgress < startStoryProgress || endStoryProgress < storyProgress) {
        return 0;
    }

    SafeAllocator* allocator = *(SafeAllocator**)(&gFlagManager_02108844 + 0x480);
    struct Struct_0205ec40* trigger = (struct Struct_0205ec40*)allocator->Allocate(0x18);
    if (trigger == NULL) {
        return 1;
    }

    InitTrigger_0205ec40(trigger);
    trigger->zoneId_0_ = zoneId;
    trigger->startStoryChapter_2_ = startStoryChapter;
    trigger->endStoryChapter_3_ = endStoryChapter;
    trigger->startStoryStep_4_ = startStoryStep;
    trigger->endStoryStep_5_ = endStoryStep;
    trigger->triggerType_6_ = ((Script::Parameter*)&params[5])->ToInt();

    ParseConditionsAndActions_0205ec70(allocator, numParams - 6, &params[6], &trigger->pConditions_8_, &trigger->pActions_c_);

    AppendTriggerByType_020643fc(&gFlagManager_02108844, (struct Struct_0205f9cc*)trigger);
    return 1;
}
