#include <globaldefs.h>
#include "Resource/Script.h"

struct Struct_0201f040 {
    int unknown_0_;
    int unknown_4_;
    int unknown_8_;
    int unknown_c_;
    int unknown_10_;
    int unknown_14_;
    int unknown_18_;
    int unknown_1c_;
    int unknown_20_;
    int unknown_24_;
    int unknown_28_;
    char unknown_2c_[0x400];
    unsigned char unknown_42c_;
};

struct Struct_0201f040_2;
struct Struct_02013fb4;

struct Struct_0201f040_3;

extern "C" int RunTrigger_020649b0(void* flagManager, int triggerType, void* triggerResult);
extern "C" void RunDeferredTriggerActions_0206f81c(void* triggerResult);

extern int gTriggerScriptOpcodes_020f05bc;

struct Struct_02108844 {
    char unknown_0_[0x480];
    int pAllocator_480_;
    int zoneId_484_;
    int storyChapter_488_;
    int storyStep_48c_;
};

struct Struct_02064574 {
    char unknown_0_[0xc];
    int zoneId_c_;
    char unknown_10_[0x24];
};

// USA: RunZoneTriggerScript_02064574
extern "C" ARM void RunZoneTriggerScript_02064574(struct Struct_02108844* flagManager, int allocator, struct Struct_02013fb4* fileData, int fileSize, int zoneId, int storyChapter, int storyStep) {
    if (allocator != 0 && fileData != 0 && fileSize != 0) {
        flagManager->pAllocator_480_ = allocator;
        flagManager->zoneId_484_ = zoneId;
        flagManager->storyChapter_488_ = storyChapter;
        flagManager->storyStep_48c_ = storyStep;
        struct Struct_0201f040 script;
        ((Script*)&script)->Initialize();
        ((Script*)&script)->SetOpcodeLookup((Script::OpcodeLookupEntry*)&gTriggerScriptOpcodes_020f05bc);
        ((Script*)((struct Struct_0201f040_2*)&script))->Load(fileData, fileSize);
        ((Script*)((struct Struct_0201f040_3*)&script))->Execute();
        struct Struct_02064574 triggerResult;
        triggerResult.zoneId_c_ = zoneId;
        if (RunTrigger_020649b0(flagManager, 0x14, &triggerResult)) {
            RunDeferredTriggerActions_0206f81c(&triggerResult);
        }
    }
}
