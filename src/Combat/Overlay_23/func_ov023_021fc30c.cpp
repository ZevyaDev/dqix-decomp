#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"

extern "C" void* GetMenuObjectList_ov011_021849c8(void* menu);
extern "C" int GetMenuLoadTaskId_ov023_021f6bb8(void* objectList);
extern "C" void SetMenuLoadTaskId_ov023_021f6bb0(void* objectList, int taskId);

struct Struct_020534ac_2;

struct Struct_020534ac;

extern "C" void* func_ov011_021845f8(void* arg0, int arg1);
extern "C" ARM void LoadItemSortList_ov023_021e133c(void* sortList, void* allocator, int scriptData, int scriptSize, int idFilter, short idFilterCount);

struct Struct_ov023_021fc30c {
    char unknown_0_[0x8];
    unsigned short heapId_8_;
    char unknown_a_[0x1c - 0xa];
    int state_1c_;
};

// USA: UpdateMenuItemSortListLoad_ov023_021fc30c
extern "C" ARM int UpdateMenuItemSortListLoad_ov023_021fc30c(struct Struct_ov023_021fc30c* menuItemSortList, void* menu) {
    void* objectList = GetMenuObjectList_ov011_021849c8(menu);
    int backgroundLoader = (int)BackgroundLoader::GetInstance();
    int loadTaskId = GetMenuLoadTaskId_ov023_021f6bb8(objectList);
    if (((BackgroundLoader*)(backgroundLoader))->GetTaskStatus((int)(loadTaskId))) {
        if (((BackgroundLoader*)((struct Struct_020534ac_2*)backgroundLoader))->GetDetailedTaskStatus((int)(loadTaskId)) == 2) {
            int scriptData, scriptSize;
            ((BackgroundLoader*)((struct Struct_020534ac*)backgroundLoader))->GetLoadedFileByID((int)(loadTaskId), (void**)(&scriptData), (unsigned int*)(&scriptSize));
            void* heap = func_ov011_021845f8(menu, menuItemSortList->heapId_8_);
            if (heap == 0) {
                ((BackgroundLoader*)(backgroundLoader))->RemoveTask((int)(loadTaskId));
                SetMenuLoadTaskId_ov023_021f6bb0(objectList, -1);
                return 2;
            }
            LoadItemSortList_ov023_021e133c((char*)menuItemSortList + 0x20, (char*)heap + 4, scriptData, scriptSize, 0, 0);
        }
        ((BackgroundLoader*)(backgroundLoader))->RemoveTask((int)(loadTaskId));
        SetMenuLoadTaskId_ov023_021f6bb0(objectList, -1);
        return 2;
    }
    return menuItemSortList->state_1c_;
}
