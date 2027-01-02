#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "std_library_functions.h"

extern "C" void* GetMenuObjectList_ov011_021849c8(int menu);
extern "C" int GetMenuLoadTaskId_ov023_021f6bb8(void* objectList);
extern "C" void SetMenuLoadTaskId_ov023_021f6bb0(void* objectList, int taskId);
extern char gDataPathFormat_ov023_021fec3c;

// USA: QueueSpriteSetMenuObjectLoad_ov023_021fa8fc
#if defined(jpn)
extern char data_ov023_021fdef4;

extern "C" ARM int QueueSpriteSetMenuObjectLoad_ov023_021fa8fc(void* object, int menu) {
    void* objectList = GetMenuObjectList_ov011_021849c8(menu);
    if (GetMenuLoadTaskId_ov023_021f6bb8(objectList) >= 0) {
        return *(int*)((char*)object + 0x1c);
    }
    int backgroundLoader = (int)BackgroundLoader::GetInstance();
    char path[0x50];
    sprintf(path, &data_ov023_021fdef4, *(int*)((char*)object + 0x10));
    int queuedTaskId = ((BackgroundLoader*)(backgroundLoader))->QueueLoadFile((const char*)((int)path), (SafeAllocator*)(0));
    SetMenuLoadTaskId_ov023_021f6bb0(objectList, queuedTaskId);
    return 1;
}
#else
extern "C" ARM int QueueSpriteSetMenuObjectLoad_ov023_021fa8fc(void* object, int menu) {
    void* objectList = GetMenuObjectList_ov011_021849c8(menu);
    int loadTaskId = GetMenuLoadTaskId_ov023_021f6bb8(objectList);
    if (loadTaskId < 0) {
        int backgroundLoader = (int)BackgroundLoader::GetInstance();
        char path[0x50];
        if (*(int*)((char*)object + 0x20) != 0) {
            sprintf(path, &gDataPathFormat_ov023_021fec3c, *(int*)((char*)object + 0x20));
        } else {
            sprintf(path, &gDataPathFormat_ov023_021fec3c, *(int*)((char*)object + 0x10));
        }
        int queuedTaskId;
        if (*(int*)((char*)object + 0x20) != 0) {
            queuedTaskId = ((BackgroundLoader*)(backgroundLoader))->QueueLoadFileInGP2((const char*)((int)path), (const char*)(*(int*)((char*)object + 0x10)), (SafeAllocator*)(0));
        } else {
            queuedTaskId = ((BackgroundLoader*)(backgroundLoader))->QueueLoadFile((const char*)((int)path), (SafeAllocator*)(0));
        }
        SetMenuLoadTaskId_ov023_021f6bb0(objectList, queuedTaskId);
        return 1;
    }
    return *(int*)((char*)object + 0x1c);
}
#endif
