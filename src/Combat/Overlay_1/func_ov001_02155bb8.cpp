#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"

extern "C" int SetupEventActors_ov001_021539d8(void* eventTask);
extern "C" void QueueEventActorFileLoads_ov001_02154c64(void* eventTask);
extern "C" int StartEventScriptEntry_ov001_02153948(unsigned short entryId);

struct Struct_ov001_02155bb8 {
    char unknown_0_[0x2c];
    int loadTaskId_2c_;
    char unknown_30_[0x31 - 0x30];
    unsigned char unknown_31_;
    char unknown_32_[0x34 - 0x32];
    struct Struct_ov001_02155bb8* pNext_34_;
};

struct Struct_ov001_02155bb8_2 {
    char unknown_0_[0x24];
    int loadTaskId_24_;
    struct Struct_ov001_02155bb8_2* pNext_28_;
    unsigned char unknown_2c_;
};

struct Struct_ov001_02155bb8_3 {
    char unknown_0_[0xa];
    unsigned short state_a_;
    char unknown_c_[0x4a - 0xc];
    unsigned short scriptEntryId_4a_;
#if defined(jpn)
    char unknown_4c_[0xcc - 0x4c];
#else
    char unknown1_4c_[0xd0 - 0x4c];
#endif
    struct Struct_ov001_02155bb8* pActorEntries_d0_;
    struct Struct_ov001_02155bb8_2* pAnimationFiles_d4_;
    char unknown_d8_[0xf4 - 0xd8];
    int fileLoadTaskId_f4_;
    char unknown_f8_[0x100 - 0xf8];
    unsigned char unknown_100_;
};

// USA: UpdateEventActorLoadState_ov001_02155bb8
extern "C" ARM int UpdateEventActorLoadState_ov001_02155bb8(struct Struct_ov001_02155bb8_3* eventTask) {
    int backgroundLoader = (int)BackgroundLoader::GetInstance();

    struct Struct_ov001_02155bb8* actorEntry = eventTask->pActorEntries_d0_;
    while (actorEntry) {
        if (actorEntry->loadTaskId_2c_ > -1 && actorEntry->unknown_31_ == 0) {
            if (((BackgroundLoader*)((void*)backgroundLoader))->GetTaskStatus((int)(actorEntry->loadTaskId_2c_)) == 0) {
                return eventTask->state_a_;
            }
        }
        actorEntry = actorEntry->pNext_34_;
    }

    struct Struct_ov001_02155bb8_2* animationFile = eventTask->pAnimationFiles_d4_;
    while (animationFile) {
        if (animationFile->loadTaskId_24_ > -1 && animationFile->unknown_2c_ == 0) {
            if (((BackgroundLoader*)((void*)backgroundLoader))->GetTaskStatus((int)(animationFile->loadTaskId_24_)) == 0) {
                return eventTask->state_a_;
            }
        }
        animationFile = animationFile->pNext_28_;
    }

    if (eventTask->fileLoadTaskId_f4_ > -1) {
        if (((BackgroundLoader*)((void*)backgroundLoader))->GetTaskStatus((int)(eventTask->fileLoadTaskId_f4_)) == 0) {
            return eventTask->state_a_;
        }
    }

    SetupEventActors_ov001_021539d8(eventTask);
    if (eventTask->unknown_100_ == 0) {
        QueueEventActorFileLoads_ov001_02154c64(eventTask);
        return eventTask->state_a_;
    }
    StartEventScriptEntry_ov001_02153948(eventTask->scriptEntryId_4a_);
    return 4;
}
