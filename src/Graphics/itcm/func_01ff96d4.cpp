#include "Graphics/itcm/VRAMStaging.h"
#include <globaldefs.h>

#if defined(jpn)
#define func_01ff96d4 func_01ff96e0
#define func_01ff96e8 func_01ff96f4
#define func_01ff972c func_01ff9738
#endif

extern "C" VRAMStagingManager::Task* func_01ff96d4(VRAMStagingManager::Task* arg0)
{
    arg0->Reset();
    return arg0;
}

extern "C" VRAMStagingManager::StagingSpaceAllocation* func_01ff96e8(VRAMStagingManager::StagingSpaceAllocation* arg0)
{
    arg0->flags_ = 0;
    arg0->start_ = 0;
    arg0->size_ = 0;
    return arg0;
}

extern "C" VRAMStagingManager::CommonVRAMRegionTaskSet* ConstructVRAMRegionTaskSet_01ff96fc(
    VRAMStagingManager::CommonVRAMRegionTaskSet* taskSet, unsigned char* pendingTaskIndices, unsigned short maxNumTasks)
{
    taskSet->pendingTaskIndices_ = pendingTaskIndices;
    taskSet->maxNumTasks_ = maxNumTasks;
    taskSet->Reset();
    return taskSet;
}

extern "C" VRAMStagingManager* ConstructVRAMStagingManager_01ff9718(VRAMStagingManager* stagingManager)
{
    stagingManager->ZeroInitialize();
    return stagingManager;
}

extern "C" VRAMStagingManager* func_01ff972c(VRAMStagingManager* arg0)
{
    arg0->CancelAllTasks();
    return arg0;
}
