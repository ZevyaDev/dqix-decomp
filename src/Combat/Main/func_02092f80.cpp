#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "Memory/SafeAllocator.h"
#include "Resource/StringList.h"

struct StringTable_020dfec0 {
    unsigned int unknown_0_0_ : 12;
    unsigned int unknown_1_4_ : 19;
    unsigned int unknown_3_7_ : 1;
    void* unknown_4_;
    void* pText_8_;
};


#if defined(jpn)
extern const char gCallToArmsStringPath_jpn_020f143c[];
#endif
extern const char gCallToArmsStringPath_020f1368[];
extern const char gCallToArmsStringFileName_020f1382[];

struct Struct_02092f80 {
    SafeAllocator allocator_0_;
    StringTable_020dfec0 stringList_14_;
    unsigned char unknown_20_[0xc];
    int loadTaskId_2c_;
    unsigned char unknown_30_[0x34 - 0x30];
    unsigned char step_34_;
    unsigned char subStep_35_;
    unsigned char unknown_36_;
    unsigned char flags_37_;
};

// USA: UpdateCallToArmsLoad_02092f80
extern "C" ARM void UpdateCallToArmsLoad_02092f80(Struct_02092f80* callToArms) {
    BackgroundLoader* backgroundLoader = BackgroundLoader::GetInstance();
    unsigned char subStep = callToArms->subStep_35_;

    if (subStep == 0) {
#if defined(jpn)
        callToArms->loadTaskId_2c_ = backgroundLoader->QueueLoadFile(gCallToArmsStringPath_jpn_020f143c, NULL);
#else
        callToArms->loadTaskId_2c_ = backgroundLoader->QueueLoadFileInGP2(gCallToArmsStringPath_020f1368, gCallToArmsStringFileName_020f1382, NULL);
#endif
        callToArms->subStep_35_++;
    } else if (subStep == 1) {
        if (backgroundLoader->GetTaskStatus(callToArms->loadTaskId_2c_)) {
            void* fileData;
            unsigned int fileSize;
            backgroundLoader->GetLoadedFileByID(callToArms->loadTaskId_2c_, &fileData, &fileSize);
            callToArms->allocator_0_.Reset();
            ((StringList*)(&callToArms->stringList_14_))->LoadFromMemory((SafeAllocator*)(&callToArms->allocator_0_), (const void*)(fileData), fileSize);
            backgroundLoader->RemoveTask(callToArms->loadTaskId_2c_);
            callToArms->loadTaskId_2c_ = -1;
            callToArms->subStep_35_++;
        }
    } else if (subStep == 2) {
        callToArms->step_34_ = 3;
        callToArms->subStep_35_ = 0;
        if (callToArms->flags_37_ & 0x1) callToArms->step_34_ = 1;
        if (!(callToArms->flags_37_ & 0x8)) callToArms->flags_37_ |= 0x4;
        callToArms->unknown_36_ = 0;
    }
}
