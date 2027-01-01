#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "Graphics/BGLayer.h"

extern "C" void* GetMenuObjectList_ov011_021849c8(void* menu);
extern "C" int GetMenuLoadTaskId_ov023_021f6bb8(void* objectList);
extern "C" void SetMenuLoadTaskId_ov023_021f6bb0(void* objectList, int taskId);

struct Struct_020534ac_2;

struct Struct_020534ac;

extern "C" void ProcessBackgroundMenuObjectPAC_ov023_021f7b98(void* object, void* menu, int isMetadataOnly, int pac, unsigned int pacSize);

struct Struct_ov023_021f78a4 {
    char unknown_0_[0xc];
    unsigned char flags_c_;
    char unknown_d_[0x1c - 0xd];
    int state_1c_;
    void* pMenu_20_;
};

// USA: CopyBackgroundMenuObjectToVRAM_ov023_021f78a4
extern "C" ARM void CopyBackgroundMenuObjectToVRAM_ov023_021f78a4(struct Struct_ov023_021f78a4* object) {
#if defined(jpn)
 enum {Enum_ov023_021f78a4_40=0x24};
#else
 enum {Enum_ov023_021f78a4_40=0x28};
#endif
    if (object->flags_c_ & 0x2) {
        void* menu = object->pMenu_20_;
        void* objectList = GetMenuObjectList_ov011_021849c8(menu);
        int backgroundLoader = (int)BackgroundLoader::GetInstance();
        int loadTaskId = GetMenuLoadTaskId_ov023_021f6bb8(objectList);
        if (((BackgroundLoader*)(backgroundLoader))->GetTaskStatus((int)(loadTaskId))) {
            if (((BackgroundLoader*)((struct Struct_020534ac_2*)backgroundLoader))->GetDetailedTaskStatus((int)(loadTaskId)) == 2) {
                int pac, pacSize;
                ((BackgroundLoader*)((struct Struct_020534ac*)backgroundLoader))->GetLoadedFileByID((int)(loadTaskId), (void**)(&pac), (unsigned int*)(&pacSize));
                if (pac != 0 && pacSize != 0) {
                    ProcessBackgroundMenuObjectPAC_ov023_021f7b98(object, menu, 0, pac, pacSize);
                }
            }
            ((BackgroundLoader*)(backgroundLoader))->RemoveTask((int)(loadTaskId));
            SetMenuLoadTaskId_ov023_021f6bb0(objectList, -1);
            object->state_1c_ = 2;
        }
    }

    if (!(object->flags_c_ & 0x1)) {
        ((BGLayer*)((char*)object + Enum_ov023_021f78a4_40))->UploadIndexBuffer((const void*)(0));
    }
}
