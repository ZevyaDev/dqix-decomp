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

// USA: func_ov023_021f7688
extern "C" ARM int func_ov023_021f7688(struct Struct_ov023_021f7688_2* arg0, void* arg1) {
    if (arg0->pFileName_10_ == 0) {
        LoadBackgroundMenuObjectFromDownloadBuffer_ov023_021f7ca0((struct Struct_ov023_021f7688_3*)arg0, arg1);
        return 2;
    }

    void* var0 = GetMenuObjectList_ov011_021849c8(arg1);
    int var1 = (int)BackgroundLoader::GetInstance();
    int var2 = GetMenuLoadTaskId_ov023_021f6bb8(var0);
    int var3;
    if (((BackgroundLoader*)(var1))->GetTaskStatus((int)(var2))) {
        if (((BackgroundLoader*)((struct Struct_020534ac_2*)var1))->GetDetailedTaskStatus((int)(var2)) == 2) {
            int var4, var5;
            ((BackgroundLoader*)((struct Struct_020534ac*)var1))->GetLoadedFileByID((int)(var2), (void**)(&var4), (unsigned int*)(&var5));
            if (var4 != 0 && var5 != 0) {
                if (arg0->flags_c_ & 0x2) {
                    ProcessBackgroundMenuObjectPAC_ov023_021f7b98((struct Struct_ov023_021f7688*)arg0, arg1, 1, (struct PacEntry_02020aec*)var4, var5);
                } else {
                    LoadBackgroundMenuObjectGraphics_ov023_021f7aac((struct Struct_ov023_021f7688*)arg0, arg1, (struct PacEntry_02020aec*)var4, var5);
                }
            }
        }

        ((BackgroundLoader*)(var1))->RemoveTask((int)(var2));
        SetMenuLoadTaskId_ov023_021f6bb0(var0, -1);
        var3 = 2;
    } else {
        var3 = arg0->state_1c_;
    }
    return var3;
}
