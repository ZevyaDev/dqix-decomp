#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"

struct Struct_ov023_021f7688_3;
extern "C" void LoadBackgroundMenuObjectFromDownloadBuffer_ov023_021f7ca0(struct Struct_ov023_021f7688_3* object, void* menu);

extern "C" void* GetMenuObjectList_ov011_021849c8(void* menu);
extern "C" int GetMenuLoadTaskId_ov023_021f6bb8(void* objectList);
extern "C" void SetMenuLoadTaskId_ov023_021f6bb0(void* objectList, int taskId);

struct Struct_020534ac_2;

struct Struct_020534ac;

struct Struct_ov023_021f7688;
struct PacEntry_02020aec;
extern "C" void LoadBackgroundMenuObjectGraphics_ov023_021f7aac(struct Struct_ov023_021f7688* object, void* menu, struct PacEntry_02020aec* file, unsigned int fileSize);
extern "C" void ProcessBackgroundMenuObjectPAC_ov023_021f7b98(struct Struct_ov023_021f7688* object, void* menu, int isMetadataOnly, struct PacEntry_02020aec* pac, unsigned int pacSize);

struct Struct_ov023_021f7688_2 {
    char unknown_0_[0xc];
    unsigned char flags_c_;
    char unknown_d_[0x10 - 0xd];
    int pFileName_10_;
    char unknown_14_[0x1c - 0x14];
    int state_1c_;
};

// USA: UpdateBackgroundMenuObjectLoad_ov023_021f7688
extern "C" ARM int UpdateBackgroundMenuObjectLoad_ov023_021f7688(struct Struct_ov023_021f7688_2* object, void* menu) {
    if (object->pFileName_10_ == 0) {
        LoadBackgroundMenuObjectFromDownloadBuffer_ov023_021f7ca0((struct Struct_ov023_021f7688_3*)object, menu);
        return 2;
    }

    void* objectList = GetMenuObjectList_ov011_021849c8(menu);
    int backgroundLoader = (int)BackgroundLoader::GetInstance();
    int loadTaskId = GetMenuLoadTaskId_ov023_021f6bb8(objectList);
    int result;
    if (((BackgroundLoader*)(backgroundLoader))->GetTaskStatus((int)(loadTaskId))) {
        if (((BackgroundLoader*)((struct Struct_020534ac_2*)backgroundLoader))->GetDetailedTaskStatus((int)(loadTaskId)) == 2) {
            int pac, pacSize;
            ((BackgroundLoader*)((struct Struct_020534ac*)backgroundLoader))->GetLoadedFileByID((int)(loadTaskId), (void**)(&pac), (unsigned int*)(&pacSize));
            if (pac != 0 && pacSize != 0) {
                if (object->flags_c_ & 0x2) {
                    ProcessBackgroundMenuObjectPAC_ov023_021f7b98((struct Struct_ov023_021f7688*)object, menu, 1, (struct PacEntry_02020aec*)pac, pacSize);
                } else {
                    LoadBackgroundMenuObjectGraphics_ov023_021f7aac((struct Struct_ov023_021f7688*)object, menu, (struct PacEntry_02020aec*)pac, pacSize);
                }
            }
        }

        ((BackgroundLoader*)(backgroundLoader))->RemoveTask((int)(loadTaskId));
        SetMenuLoadTaskId_ov023_021f6bb0(objectList, -1);
        result = 2;
    } else {
        result = object->state_1c_;
    }
    return result;
}
