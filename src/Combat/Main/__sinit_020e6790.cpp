#include "Graphics/itcm/VRAMStaging.h"
#include <globaldefs.h>

#if defined(jpn)
#define func_01ff972c func_01ff9738
#endif



#if defined(jpn)
#define func_01ff96e8 func_01ff96f4
#endif

#if defined(jpn)
#define func_01ff96d4 func_01ff96e0
#endif

#pragma define_section initcode ".init" RX

extern "C" void __cxa_vec_ctor(void* arg0, int arg1, int arg2, void* arg3, void* arg4);

extern "C" VRAMStagingManager::Task* func_01ff96d4(VRAMStagingManager::Task* arg0);
extern "C" VRAMStagingManager::StagingSpaceAllocation* func_01ff96e8(
    VRAMStagingManager::StagingSpaceAllocation* arg0);
extern "C" VRAMStagingManager::CommonVRAMRegionTaskSet* ConstructVRAMRegionTaskSet_01ff96fc(
    VRAMStagingManager::CommonVRAMRegionTaskSet* taskSet, unsigned char* pendingTaskIndices, unsigned short maxNumTasks);
extern "C" VRAMStagingManager* ConstructVRAMStagingManager_01ff9718(VRAMStagingManager* stagingManager);
extern "C" VRAMStagingManager* func_01ff972c(VRAMStagingManager* arg0);
extern "C" void __register_global_object(void* arg0, void* arg1, void* arg2);

extern VRAMStagingManager::Task g_vramStagingTaskQueue[0x100];
extern VRAMStagingManager::StagingSpaceAllocation g_vramStagingAllocations[0x80];

extern VRAMStagingManager::CommonVRAMRegionTaskSet g_vramStagingRegionalTaskSets[10];
extern VRAMStagingManager::CommonVRAMRegionTaskSet data_01ffdd84;
extern VRAMStagingManager::CommonVRAMRegionTaskSet data_01ffdd90;
extern VRAMStagingManager::CommonVRAMRegionTaskSet data_01ffdd9c;
extern VRAMStagingManager::CommonVRAMRegionTaskSet data_01ffdda8;
extern VRAMStagingManager::CommonVRAMRegionTaskSet data_01ffddb4;
extern VRAMStagingManager::CommonVRAMRegionTaskSet data_01ffddc0;
extern VRAMStagingManager::CommonVRAMRegionTaskSet data_01ffddcc;
extern VRAMStagingManager::CommonVRAMRegionTaskSet data_01ffddd8;
extern VRAMStagingManager::CommonVRAMRegionTaskSet data_01ffdde4;

extern unsigned char gTexturePalettePendingTaskIndices_01ffddf0[0x80];
extern unsigned char gTextureImagePendingTaskIndices_01ffde70[0x100];
extern unsigned char gMainBGExtendedPalettePendingTaskIndices_01ffdc78[0x10];
extern unsigned char gMainBGPendingTaskIndices_01ffdcf8[0x40];
extern unsigned char gSubBGExtendedPalettePendingTaskIndices_01ffdc88[0x10];
extern unsigned char gSubBGPendingTaskIndices_01ffdd38[0x40];
extern unsigned char gMainOBJExtendedPalettePendingTaskIndices_01ffdca8[0x10];
extern unsigned char gMainOBJPendingTaskIndices_01ffdcb8[0x20];
extern unsigned char gSubOBJExtendedPalettePendingTaskIndices_01ffdc98[0x10];
extern unsigned char gSubOBJPendingTaskIndices_01ffdcd8[0x20];

extern VRAMStagingManager g_stagingManagerInstance;
extern int gVRAMStagingManagerDestructorNode_0214e5b0;

// KEEP-NAME: the ROM symbol here is the mangled C++ name, not a func_ tag.
// USA: func_020e6790
extern "C" __declspec(initcode) ARM void __sinit_020e6790(void) {
    __cxa_vec_ctor(g_vramStagingTaskQueue, 0x100, 0x10, (void*)func_01ff96d4, 0);
    __cxa_vec_ctor(g_vramStagingAllocations, 0x80, 6,
        (void*)func_01ff96e8, 0);

    ConstructVRAMRegionTaskSet_01ff96fc(g_vramStagingRegionalTaskSets,
        gTexturePalettePendingTaskIndices_01ffddf0, 0x80);
    ConstructVRAMRegionTaskSet_01ff96fc(&data_01ffdd84, gTextureImagePendingTaskIndices_01ffde70, 0x100);
    ConstructVRAMRegionTaskSet_01ff96fc(&data_01ffdd90, gMainBGExtendedPalettePendingTaskIndices_01ffdc78, 0x10);
    ConstructVRAMRegionTaskSet_01ff96fc(&data_01ffdd9c, gMainBGPendingTaskIndices_01ffdcf8, 0x40);
    ConstructVRAMRegionTaskSet_01ff96fc(&data_01ffdda8, gSubBGExtendedPalettePendingTaskIndices_01ffdc88, 0x10);
    ConstructVRAMRegionTaskSet_01ff96fc(&data_01ffddb4, gSubBGPendingTaskIndices_01ffdd38, 0x40);
    ConstructVRAMRegionTaskSet_01ff96fc(&data_01ffddc0, gMainOBJExtendedPalettePendingTaskIndices_01ffdca8, 0x10);
    ConstructVRAMRegionTaskSet_01ff96fc(&data_01ffddcc, gMainOBJPendingTaskIndices_01ffdcb8, 0x20);
    ConstructVRAMRegionTaskSet_01ff96fc(&data_01ffddd8, gSubOBJExtendedPalettePendingTaskIndices_01ffdc98, 0x10);
    ConstructVRAMRegionTaskSet_01ff96fc(&data_01ffdde4, gSubOBJPendingTaskIndices_01ffdcd8, 0x20);

    ConstructVRAMStagingManager_01ff9718(&g_stagingManagerInstance);
    __register_global_object(&g_stagingManagerInstance, (void*)func_01ff972c,
        &gVRAMStagingManagerDestructorNode_0214e5b0);
}
