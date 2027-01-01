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

// USA: func_0205f9cc
extern "C" ARM int func_0205f9cc(struct Struct_0201c1c8* arg0, int arg1) {
    int var0 = ((Script::Parameter*)&arg0[0])->ToInt();
    if (var0 != *(int*)(&gFlagManager_02108844 + 0x484)) {
        return 0;
    }

    int var1 = ((Script::Parameter*)&arg0[1])->ToInt();
    int var2 = ((Script::Parameter*)&arg0[2])->ToInt();
    int var3 = ((Script::Parameter*)&arg0[3])->ToInt();
    int var4 = ((Script::Parameter*)&arg0[4])->ToInt();

    int var5 = *(int*)(&gFlagManager_02108844 + 0x488);
    int var6 = var1 * 1000 + var2;
    int var7 = var3 * 1000 + var4;
    var5 = var5 * 1000 + *(int*)(&gFlagManager_02108844 + 0x48c);
    if (var5 < var6 || var7 < var5) {
        return 0;
    }

    SafeAllocator* var8 = *(SafeAllocator**)(&gFlagManager_02108844 + 0x480);
    struct Struct_0205ec40* var9 = (struct Struct_0205ec40*)var8->Allocate(0x18);
    if (var9 == NULL) {
        return 1;
    }

    InitTrigger_0205ec40(var9);
    var9->zoneId_0_ = var0;
    var9->startStoryChapter_2_ = var1;
    var9->endStoryChapter_3_ = var3;
    var9->startStoryStep_4_ = var2;
    var9->endStoryStep_5_ = var4;
    var9->triggerType_6_ = ((Script::Parameter*)&arg0[5])->ToInt();

    ParseConditionsAndActions_0205ec70(var8, arg1 - 6, &arg0[6], &var9->pConditions_8_, &var9->pActions_c_);

    AppendTriggerByType_020643fc(&gFlagManager_02108844, (struct Struct_0205f9cc*)var9);
    return 1;
}
