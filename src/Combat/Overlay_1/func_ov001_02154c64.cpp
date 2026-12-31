#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"

extern const char gEnemyModelArchivePath_ov001_02164bd7[];

struct Struct_ov001_02154c64 {
    unsigned char actorType_0_0_ : 4;
    char unknown_1_[0x8 - 0x1];
    char filename_8_[0x2c - 0x8];
    int loadTaskId_2c_;
    char unknown_30_[0x31 - 0x30];
    unsigned char unknown_31_;
    char unknown_32_[0x34 - 0x32];
    struct Struct_ov001_02154c64* pNext_34_;
};

struct Struct_ov001_02154c64_2 {
    char unknown_0_;
    char filename_1_[0x24 - 0x1];
    int loadTaskId_24_;
    struct Struct_ov001_02154c64_2* pNext_28_;
    unsigned char unknown_2c_;
};

struct Struct_ov001_02154c64_3 {
#if defined(jpn)
    char unknown_0_[0xcc];
#else
    char unknown1_0_[0xd0];
#endif
    struct Struct_ov001_02154c64* pActorEntries_d0_;
    struct Struct_ov001_02154c64_2* pAnimationFiles_d4_;
    char filename_d8_[0xf4 - 0xd8];
    int fileLoadTaskId_f4_;
    char unknown_f8_[0x100 - 0xf8];
    unsigned char hasQueuedAllLoads_100_;
};

// USA: QueueEventActorFileLoads_ov001_02154c64
extern "C" ARM int QueueEventActorFileLoads_ov001_02154c64(struct Struct_ov001_02154c64_3* eventTask) {
    int queuedCount = 0;
    BackgroundLoader* backgroundLoader = BackgroundLoader::GetInstance();
    struct Struct_ov001_02154c64* actorEntry = eventTask->pActorEntries_d0_;
    int hasQueuedLoad = 0;

    while (actorEntry != NULL) {
        unsigned int actorType = actorEntry->actorType_0_0_;
        if (!(actorType != 2 && actorType != 3 && actorType != 6 && actorType != 7 && actorType != 8) && actorEntry->unknown_31_ == 0) {
            if (actorType == 6) {
                actorEntry->loadTaskId_2c_ = backgroundLoader->QueueLoadFileInGP2(gEnemyModelArchivePath_ov001_02164bd7, actorEntry->filename_8_, NULL);
            } else {
                actorEntry->loadTaskId_2c_ = backgroundLoader->QueueLoadFile(actorEntry->filename_8_, NULL);
            }
            queuedCount++;
            hasQueuedLoad = 1;
            if (queuedCount == 5) {
                eventTask->hasQueuedAllLoads_100_ = 0;
                return hasQueuedLoad;
            }
        }
        actorEntry = actorEntry->pNext_34_;
    }

    struct Struct_ov001_02154c64_2* animationFile = eventTask->pAnimationFiles_d4_;
    while (animationFile != NULL) {
        if (animationFile->unknown_2c_ == 0) {
            animationFile->loadTaskId_24_ = backgroundLoader->QueueLoadFile(animationFile->filename_1_, NULL);
            queuedCount++;
            hasQueuedLoad = 1;
            if (queuedCount == 5) {
                eventTask->hasQueuedAllLoads_100_ = 0;
                return hasQueuedLoad;
            }
        }
        animationFile = animationFile->pNext_28_;
    }

    if (eventTask->filename_d8_[0] != 0) {
        eventTask->fileLoadTaskId_f4_ = backgroundLoader->QueueLoadFile(eventTask->filename_d8_, NULL);
        hasQueuedLoad = 1;
    }
    eventTask->hasQueuedAllLoads_100_ = 1;
    return hasQueuedLoad;
}
