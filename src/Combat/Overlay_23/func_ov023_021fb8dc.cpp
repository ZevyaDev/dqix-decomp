#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "Filesystem/FileIO.h"
#include "Resource/PAC.h"

extern "C" int GetMenuArchiveLoadTaskId_ov011_021849d8(void* menu);

struct Struct_020534ac_2;

struct Struct_020534ac;


extern "C" void LoadMenuObjectOBJSPRSprite_ov023_021fb9c4(void* object, void* menu, int fileData, int fileSize);

struct Struct_ov023_021fb534 {
    char unknown_0_[0x10];
    char* pFileName_10_;
    char unknown_14_[0x1c - 0x14];
    int state_1c_;
};

// USA: LoadOBJSPRSpriteMenuObjectFile_ov023_021fb8dc
extern "C" ARM void LoadOBJSPRSpriteMenuObjectFile_ov023_021fb8dc(struct Struct_ov023_021fb534* object, void* menu) {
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

    void* file;
    unsigned int fileSize;
    if (GetFileInNarc((void*)archive, object->pFileName_10_, (const void**)&file, &fileSize, 0)) {
        LoadMenuObjectOBJSPRSprite_ov023_021fb9c4(object, menu, archive, archiveSize);
        object->state_1c_ = 2;
        return;
    }

    file = GetFileInPAC((void*)((void*)archive), (const char*)(object->pFileName_10_), (unsigned int*)(&fileSize));
    if (file == NULL) {
        return;
    }

    LoadMenuObjectOBJSPRSprite_ov023_021fb9c4(object, menu, archive, archiveSize);
    object->state_1c_ = 2;
}
