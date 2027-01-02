#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"

extern "C" void* GetMenuObjectList_ov011_021849c8(void*);
extern "C" int GetMenuLoadTaskId_ov023_021f6bb8(void*);
extern "C" void SetMenuLoadTaskId_ov023_021f6bb0(void*, int);

extern char gItemSortListPath_ov023_021ff480;
extern char gItemSortListFileName_ov023_021ff496;

struct Struct_ov023_021fc2b8 { char unknown_0_[0x1c]; int state_1c_; };

// USA: QueueMenuItemSortListLoad_ov023_021fc2b8
#if defined(jpn)
extern char gItemSortListPath_ov023_jpn_021fe718;

extern "C" ARM int QueueMenuItemSortListLoad_ov023_021fc2b8(struct Struct_ov023_021fc2b8* menuItemSortList, void* menu) {
    void* objectList = GetMenuObjectList_ov011_021849c8(menu);
    int loadTaskId = GetMenuLoadTaskId_ov023_021f6bb8(objectList);
    if (loadTaskId >= 0) {
        return menuItemSortList->state_1c_;
    }
    int backgroundLoader = (int)BackgroundLoader::GetInstance();
    int queuedTaskId = ((BackgroundLoader*)(backgroundLoader))->QueueLoadFile((const char*)((int)&gItemSortListPath_ov023_jpn_021fe718), (SafeAllocator*)(0));
    SetMenuLoadTaskId_ov023_021f6bb0(objectList, queuedTaskId);
    return 1;
}
#else
extern "C" ARM int QueueMenuItemSortListLoad_ov023_021fc2b8(struct Struct_ov023_021fc2b8* menuItemSortList, void* menu) {
    void* objectList = GetMenuObjectList_ov011_021849c8(menu);
    int loadTaskId = GetMenuLoadTaskId_ov023_021f6bb8(objectList);
    if (loadTaskId >= 0) {
        return menuItemSortList->state_1c_;
    }
    int backgroundLoader = (int)BackgroundLoader::GetInstance();
    int queuedTaskId = ((BackgroundLoader*)(backgroundLoader))->QueueLoadFileInGP2((const char*)((int)&gItemSortListPath_ov023_021ff480), (const char*)((int)&gItemSortListFileName_ov023_021ff496), (SafeAllocator*)(0));
    SetMenuLoadTaskId_ov023_021f6bb0(objectList, queuedTaskId);
    return 1;
}
#endif
