#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "Filesystem/FileIO.h"
#include "Resource/PAC.h"

extern "C" int GetMenuArchiveLoadTaskId_ov011_021849d8(void* menu);

struct Struct_020534ac_2;

struct Struct_020534ac;


extern "C" void LoadMenuObjectModel_ov023_021fd120(void* object, void* menu, void* fileData, unsigned int fileSize);

struct Struct_ov023_021fd03c {
    char unknown_0_[0x10];
    char* pFileName_10_;
    char unknown_14_[0x1c - 0x14];
    int state_1c_;
};

// USA: LoadModelMenuObjectFile_ov023_021fd03c
extern "C" ARM void LoadModelMenuObjectFile_ov023_021fd03c(struct Struct_ov023_021fd03c* object, void* menu) {
    void* loader = (void*)(int)BackgroundLoader::GetInstance();
    int loadTaskId = GetMenuArchiveLoadTaskId_ov011_021849d8(menu);
    if (loadTaskId < 0) {
        return;
    }
    if (!((BackgroundLoader*)(loader))->GetTaskStatus((int)(loadTaskId))) {
        return;
    }
    if (((BackgroundLoader*)((struct Struct_020534ac_2*)loader))->GetDetailedTaskStatus((int)(loadTaskId)) != 2) {
        return;
    }

    int archive, archiveSize;
    ((BackgroundLoader*)((struct Struct_020534ac*)loader))->GetLoadedFileByID((int)(loadTaskId), (void**)(&archive), (unsigned int*)(&archiveSize));

    void* fileData;
    unsigned int fileSize;
    if (GetFileInNarc((void*)archive, object->pFileName_10_, (const void**)&fileData, &fileSize, 0)) {
        LoadMenuObjectModel_ov023_021fd120(object, menu, fileData, fileSize);
        object->state_1c_ = 2;
        return;
    }

    fileData = GetFileInPAC((void*)((void*)archive), (const char*)(object->pFileName_10_), (unsigned int*)(&fileSize));
    if (fileData == NULL) {
        return;
    }

    LoadMenuObjectModel_ov023_021fd120(object, menu, fileData, fileSize);
    object->state_1c_ = 2;
}
