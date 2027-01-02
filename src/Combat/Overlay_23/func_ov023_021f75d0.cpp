#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "std_library_functions.h"

extern "C" void* GetMenuObjectList_ov011_021849c8(void* menu);
extern "C" int GetMenuLoadTaskId_ov023_021f6bb8(void* objectList);
extern "C" void SetMenuLoadTaskId_ov023_021f6bb0(void* objectList, int taskId);

extern char gDataPathFormat_ov023_021fe5ec;

struct Struct_ov023_021f75d0 {
    char unknown_0_[0x10];
    char* pFileName_10_;
    char unknown_14_[8];
    int state_1c_;
    char unknown_20_[4];
    char* pArchivePath_24_;
};

// USA: QueueBackgroundMenuObjectLoad_ov023_021f75d0
#if defined(jpn)
extern char gDataPathFormat_ov023_jpn_021fd8b8;

extern "C" ARM int QueueBackgroundMenuObjectLoad_ov023_021f75d0(struct Struct_ov023_021f75d0* object, void* menu) {
    void* objectList = GetMenuObjectList_ov011_021849c8(menu);
    if (object->pFileName_10_ == 0) return 1;
    if (GetMenuLoadTaskId_ov023_021f6bb8(objectList) >= 0) {
        return object->state_1c_;
    }
    int backgroundLoader = (int)BackgroundLoader::GetInstance();
    char path[0x50];
    sprintf(path, &gDataPathFormat_ov023_jpn_021fd8b8, object->pFileName_10_);
    int queuedTaskId = ((BackgroundLoader*)(backgroundLoader))->QueueLoadFile((const char*)((int)path), (SafeAllocator*)(0));
    SetMenuLoadTaskId_ov023_021f6bb0(objectList, queuedTaskId);
    return 1;
}
#else
extern "C" ARM int QueueBackgroundMenuObjectLoad_ov023_021f75d0(struct Struct_ov023_021f75d0* object, void* menu) {
    void* objectList = GetMenuObjectList_ov011_021849c8(menu);
    if (object->pFileName_10_ == 0) return 1;
    int loadTaskId = GetMenuLoadTaskId_ov023_021f6bb8(objectList);
    if (loadTaskId < 0) {
        int backgroundLoader = (int)BackgroundLoader::GetInstance();
        char path[0x50];
        int queuedTaskId;
        if (object->pArchivePath_24_ != 0) {
            sprintf(path, &gDataPathFormat_ov023_021fe5ec, object->pArchivePath_24_);
        } else {
            sprintf(path, &gDataPathFormat_ov023_021fe5ec, object->pFileName_10_);
        }
        if (object->pArchivePath_24_ != 0) {
            queuedTaskId = ((BackgroundLoader*)(backgroundLoader))->QueueLoadFileInGP2((const char*)((int)path), (const char*)((int)object->pFileName_10_), (SafeAllocator*)(0));
        } else {
            queuedTaskId = ((BackgroundLoader*)(backgroundLoader))->QueueLoadFile((const char*)((int)path), (SafeAllocator*)(0));
        }
        SetMenuLoadTaskId_ov023_021f6bb0(objectList, queuedTaskId);
        return 1;
    }
    return object->state_1c_;
}
#endif
