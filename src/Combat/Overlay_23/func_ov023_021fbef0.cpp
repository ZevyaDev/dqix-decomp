#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"

extern "C" void* GetMenuObjectList_ov011_021849c8(void*);
extern "C" int GetMenuLoadTaskId_ov023_021f6bb8(void*);
extern "C" void SetMenuLoadTaskId_ov023_021f6bb0(void*, int);

extern int gItemDataPath_020f2a38;
extern int data_020f2a30;

// USA: QueueMenuItemTableLoad_ov023_021fbef0
#if defined(jpn)
extern "C" ARM int QueueMenuItemTableLoad_ov023_021fbef0(void* menuItemTable, void* menu) {
    void* objectList = GetMenuObjectList_ov011_021849c8(menu);
    if (GetMenuLoadTaskId_ov023_021f6bb8(objectList) >= 0) {
        return *(int*)((char*)menuItemTable + 0x1c);
    }
    int queuedTaskId = ((BackgroundLoader*)((int)BackgroundLoader::GetInstance()))->QueueLoadGP1((const char*)(gItemDataPath_020f2a38), (SafeAllocator*)(0));
    SetMenuLoadTaskId_ov023_021f6bb0(objectList, queuedTaskId);
    return 1;
}
#else
extern "C" ARM int QueueMenuItemTableLoad_ov023_021fbef0(void* menuItemTable, void* menu) {
    void* objectList = GetMenuObjectList_ov011_021849c8(menu);
    if (GetMenuLoadTaskId_ov023_021f6bb8(objectList) >= 0) {
        return *(int*)((char*)menuItemTable + 0x1c);
    }
    int queuedTaskId = ((BackgroundLoader*)((int)BackgroundLoader::GetInstance()))->QueueLoadFileInGP2((const char*)(gItemDataPath_020f2a38), (const char*)(data_020f2a30), (SafeAllocator*)(0));
    SetMenuLoadTaskId_ov023_021f6bb0(objectList, queuedTaskId);
    return 1;
}
#endif
