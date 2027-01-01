#include <globaldefs.h>

#include "Filesystem/BackgroundLoader.h"

extern "C" void* GetMenuObjectList_ov011_021849c8(void* menu);

extern "C" {
    int GetMenuLoadTaskId_ov023_021f6bb8(void* objectList);
    void SetMenuLoadTaskId_ov023_021f6bb0(void* objectList, int taskId);
    void LoadMenuObjectSpriteSet_ov023_021fab48(void* object, void* menu, const void* archive, int archiveSize);
}

struct Struct_ov023_021fa9a4 {
    char unknown_0_[0x1c];
    int state_1c_;
};

// USA: UpdateSpriteSetMenuObjectLoad_ov023_021fa9a4
extern "C" ARM int UpdateSpriteSetMenuObjectLoad_ov023_021fa9a4(struct Struct_ov023_021fa9a4* object, void* menu) {
    void* objectList = GetMenuObjectList_ov011_021849c8(menu);
    BackgroundLoader* backgroundLoader = BackgroundLoader::GetInstance();
    int loadTaskId = GetMenuLoadTaskId_ov023_021f6bb8(objectList);
    if (backgroundLoader->GetTaskStatus(loadTaskId)) {
        if (backgroundLoader->GetDetailedTaskStatus(loadTaskId) == BackgroundLoader::TaskStatus_Complete) {
            void* archive;
            unsigned int archiveSize;
            backgroundLoader->GetLoadedFileByID(loadTaskId, &archive, &archiveSize);
            LoadMenuObjectSpriteSet_ov023_021fab48(object, menu, archive, archiveSize);
        }

        backgroundLoader->RemoveTask(loadTaskId);
        SetMenuLoadTaskId_ov023_021f6bb0(objectList, -1);
        return 2;
    }
    return object->state_1c_;
}
