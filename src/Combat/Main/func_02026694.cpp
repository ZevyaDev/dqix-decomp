#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "Combat/MapDisplay.h"

struct Struct_02026780;
extern "C" int LoadTreasureMarkers_02026780(Struct_02020554* subScreenDisplay, void* treasureArchive, unsigned int archiveLength);

extern const char gTreasureArchivePath_020ef6d7[];

// USA: UpdateTreasureMarkerLoad_02026694
extern "C" ARM void UpdateTreasureMarkerLoad_02026694(Struct_02020554* subScreenDisplay) {
    if (subScreenDisplay->isTreasureMarkerLoadPending_9b8_ == 0) return;

    BackgroundLoader* backgroundLoader = BackgroundLoader::GetInstance();
    if (subScreenDisplay->treasureMarkerLoadStep_9b9_ == 0) {
        backgroundLoader->RemoveTask(subScreenDisplay->treasureArchiveLoadTaskId_a2c_);
        backgroundLoader->AddFence();
        subScreenDisplay->treasureArchiveLoadTaskId_a2c_ = backgroundLoader->QueueLoadFile(gTreasureArchivePath_020ef6d7, NULL);
        subScreenDisplay->treasureMarkerLoadStep_9b9_++;
        return;
    }
    if (subScreenDisplay->treasureMarkerLoadStep_9b9_ != 1) return;
    if (backgroundLoader->GetTaskStatus(subScreenDisplay->treasureArchiveLoadTaskId_a2c_) == 0) return;

    void* treasureArchive = NULL;
    unsigned int archiveLength = 0;
    backgroundLoader->GetLoadedFileByID(subScreenDisplay->treasureArchiveLoadTaskId_a2c_, &treasureArchive, &archiveLength);
    if (LoadTreasureMarkers_02026780(subScreenDisplay, treasureArchive, archiveLength) == 0) {
        subScreenDisplay->isTreasureMarkerShown_9ba_ = 1;
    } else {
        subScreenDisplay->hasLoadedTreasureMarkers_779_ = 1;
        subScreenDisplay->isTreasureMarkerShown_9ba_ = 1;
    }
    backgroundLoader->RemoveTask(subScreenDisplay->treasureArchiveLoadTaskId_a2c_);
    subScreenDisplay->treasureArchiveLoadTaskId_a2c_ = -1;
    subScreenDisplay->isTreasureMarkerLoadPending_9b8_ = 0;
    subScreenDisplay->treasureMarkerLoadStep_9b9_++;
}
