#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "Filesystem/FileIO.h"
#include "Resource/PAC.h"

extern "C" int GetMenuArchiveLoadTaskId_ov011_021849d8(void* menu);

struct Struct_020534ac_2;

struct Struct_020534ac;


extern "C" void LoadMenuObjectSprite_ov023_021f7290(void* object, void* menu, int fileData, int fileSize);

struct Struct_ov023_021f71a8 {
    char unknown_0_[0x10];
    char* pFileName_10_;
    char unknown_14_[0x1c - 0x14];
    int state_1c_;
};

// USA: LoadSPRSpriteMenuObjectFile_ov023_021f71a8
extern "C" ARM void LoadSPRSpriteMenuObjectFile_ov023_021f71a8(struct Struct_ov023_021f71a8* object, void* menu) {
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
        LoadMenuObjectSprite_ov023_021f7290(object, menu, archive, archiveSize);
        object->state_1c_ = 2;
        return;
    }

    file = GetFileInPAC((void*)((void*)archive), (const char*)(object->pFileName_10_), (unsigned int*)(&fileSize));
    if (file == NULL) {
        return;
    }

    LoadMenuObjectSprite_ov023_021f7290(object, menu, archive, archiveSize);
    object->state_1c_ = 2;
}
