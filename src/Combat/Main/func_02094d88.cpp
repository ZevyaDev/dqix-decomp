#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Resource/Script.h"

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif


struct Struct_0201c1c8 {
    int unknown_0_;
    union {
        int unknown_0_;
        float unknown1_0_;
    } unknown_4_;
};

extern "C" void* func_0205ec34(void);

struct FlagManager_0205faf4_3 {
    unsigned char unknown_0_[0x2CC];
    unsigned char questStates_2cc_[1];
};
extern "C" int GetQuestState_0206e120(struct FlagManager_0205faf4_3* flagManager, int questId);

extern "C" void ParseConditionsAndActions_0205ec70(SafeAllocator* allocator, int parameterCount, struct Struct_0201c1c8* parameters, void* outConditions, void* outActions);

struct Struct_02109418 { unsigned char unknown_0_[0xa0]; void* pQuestRecords_a0_; };
struct Struct_02094d88 {
    unsigned short unknown_0_;
    unsigned short unknown_2_0_ : 9;
    unsigned short unknown_3_1_  : 1;
    unsigned short unknown_3_2_ : 1;
    unsigned short unknown_3_3_ : 1;
    unsigned short unknown_3_4_ : 1;
    unsigned short unknown_3_5_ : 1;
    unsigned short unknown_3_6_  : 2;
    unsigned int   unknown_4_0_ : 8;
    unsigned int   unknown_5_0_ : 6;
    unsigned int   unknown_5_6_ : 5;
    unsigned int   unknown_6_3_   : 13;
    int unknown_8_;
    void* pNext_c_;
};
extern "C" void AddQuestRecord_020958fc(struct Struct_02109418* questManager, struct Struct_02094d88* record);

struct Struct_02109404_2 {
    unsigned char unknown_0_;
    unsigned char unknown_1_[2];
    unsigned char unknown_3_;
    unsigned char unknown_4_;
    unsigned char unknown_5_[3];
    unsigned short unknown_8_;
    unsigned char unknown_a_[2];
    SafeAllocator* pAllocator_c_;
};
extern Struct_02109404_2 gQuestScriptContext_02109404;
extern Struct_02109418 gQuestManager_02109418;

// USA: RunAddZoneQuestRecordCommand_02094d88
extern "C" ARM int RunAddZoneQuestRecordCommand_02094d88(struct Struct_0201c1c8* params, int numParams) {
    int questId = ((Script::Parameter*)&params[0])->ToInt();
    int zoneId = ((Script::Parameter*)&params[1])->ToInt();
    if (zoneId == gQuestScriptContext_02109404.unknown_8_) {
        goto tail;
    }
    if (gQuestScriptContext_02109404.unknown_8_ < 0xC3B5) {
        goto early;
    }
    if (gQuestScriptContext_02109404.unknown_8_ > 0xC3B5 + 0x130) {
        goto early;
    }
    if (zoneId == 0xC3B5) {
        goto tail;
    }
    return 0;
early:
    return 1;
tail:
    int npcId = ((Script::Parameter*)&params[2])->ToInt();
    int storyChapter = ((Script::Parameter*)&params[3])->ToInt();
    int storyStep = ((Script::Parameter*)&params[4])->ToInt();
    if (storyChapter * 100 + storyStep > gQuestScriptContext_02109404.unknown_3_ * 100 + gQuestScriptContext_02109404.unknown_4_) {
        return 0;
    }
    int isNonStoryQuest = ((Script::Parameter*)&params[5])->ToInt();
    void* flagManager = func_0205ec34();
    int prerequisiteQuestId = ((Script::Parameter*)&params[6])->ToInt();
    if (prerequisiteQuestId >= 0) {
        int isPrerequisiteCompleted = (GetQuestState_0206e120((struct FlagManager_0205faf4_3*)flagManager, prerequisiteQuestId) == 3);
        if (isPrerequisiteCompleted == 0) {
            return 0;
        }
    }

    struct Struct_02094d88* record = (struct Struct_02094d88*)gQuestScriptContext_02109404.pAllocator_c_->Allocate(0x10);
    record->unknown_0_ = zoneId;
    record->unknown_2_0_ = questId;
    record->unknown_4_0_ = npcId;
    record->unknown_5_0_ = storyChapter;
    record->unknown_5_6_ = storyStep;
    record->unknown_3_1_ = isNonStoryQuest;

    int isRepeatable = ((Script::Parameter*)&params[7])->ToInt();
    record->unknown_3_3_ = isRepeatable;
    int isUnlockRequired = ((Script::Parameter*)&params[8])->ToInt();
    record->unknown_3_2_ = isUnlockRequired;
    int var12 = ((Script::Parameter*)&params[9])->ToInt();
    record->unknown_3_4_ = var12;
    int var13 = ((Script::Parameter*)&params[10])->ToInt();
    record->unknown_3_5_ = var13;

    record->unknown_8_ = 0;
    record->pNext_c_ = 0;

    int actions = 0;
    ParseConditionsAndActions_0205ec70(gQuestScriptContext_02109404.pAllocator_c_, numParams - 0xb, &params[11], &record->unknown_8_, &actions);

    AddQuestRecord_020958fc(&gQuestManager_02109418, record);
    return 1;
}
