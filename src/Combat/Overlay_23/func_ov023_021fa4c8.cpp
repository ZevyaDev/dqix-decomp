#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"

extern "C" void* GetMenuObjectList_ov011_021849c8(void* menu);
extern "C" int GetMenuLoadTaskId_ov023_021f6bb8(void* objectList);
extern "C" void SetMenuLoadTaskId_ov023_021f6bb0(void* objectList, int taskId);
struct Struct_020534ac_2;
struct Struct_020534ac;
extern "C" void LoadMenuObjectStringList_ov023_021fa644(void* object, void* menu, char* file, void* fileSize);

struct Struct_ov023_021fa4c8 {
    char unknown_0_[0x1c];
    int state_1c_;
};

// USA: UpdateStringListMenuObjectLoad_ov023_021fa4c8
extern "C" ARM int UpdateStringListMenuObjectLoad_ov023_021fa4c8(struct Struct_ov023_021fa4c8* object, void* menu) {
    void* objectList = GetMenuObjectList_ov011_021849c8(menu);
    int backgroundLoader = (int)BackgroundLoader::GetInstance();
    int loadTaskId = GetMenuLoadTaskId_ov023_021f6bb8(objectList);
    if (((BackgroundLoader*)(backgroundLoader))->GetTaskStatus((int)(loadTaskId))) {
        if (((BackgroundLoader*)((struct Struct_020534ac_2*)backgroundLoader))->GetDetailedTaskStatus((int)(loadTaskId)) == 2) {
            int file, fileSize;
            ((BackgroundLoader*)((struct Struct_020534ac*)backgroundLoader))->GetLoadedFileByID((int)(loadTaskId), (void**)(&file), (unsigned int*)(&fileSize));
            if (file != 0 && fileSize != 0) {
                LoadMenuObjectStringList_ov023_021fa644(object, menu, (char*)file, (void*)fileSize);
            }
        }
        ((BackgroundLoader*)(backgroundLoader))->RemoveTask((int)(loadTaskId));
        SetMenuLoadTaskId_ov023_021f6bb0(objectList, -1);
        return 2;
    }
    return object->state_1c_;
}
