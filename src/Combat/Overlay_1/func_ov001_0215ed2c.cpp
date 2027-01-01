#include <globaldefs.h>
#include "std_library_functions.h"
#include "Filesystem/BackgroundLoader.h"

extern int data_ov001_021658b8;
extern int gEventFileLoadTaskIds_ov001_021658e0[];
extern const char gDataPathFormat_ov001_02165745[];
extern "C" void* GetScriptValueAsString_ov017_021d612c(void*);
extern "C" void QueueEventFileLoad_ov001_0215ec94(void*, int);
extern "C" int ResolveModelArchivePath_ov001_0215ad3c(char*, char*, char*);

struct Struct_ov001_0215ed2c {
    int unknown_0_;
    char* unknown_4_;
};

// USA: RunLoadEventFilesScriptCommand_ov001_0215ed2c
extern "C" ARM int RunLoadEventFilesScriptCommand_ov001_0215ed2c(void* args, int argCount) {
#if defined(jpn)
    BackgroundLoader* backgroundLoader = BackgroundLoader::GetInstance();
    char filePath[0x50];
    char archivePath[0x50];
    *(int*)((char*)&data_ov001_021658b8 + 0x88) = 0;
    Struct_ov001_0215ed2c* param = (Struct_ov001_0215ed2c*)args;
    for (int i = 0; i < argCount; i++) {
        char* fileName = (char*)GetScriptValueAsString_ov017_021d612c(param++);
        if (ResolveModelArchivePath_ov001_0215ad3c(fileName, filePath, archivePath) != 0) {
            gEventFileLoadTaskIds_ov001_021658e0[i] = backgroundLoader->QueueLoadFileInGP2(archivePath, filePath, NULL);
        } else {
            sprintf(filePath, gDataPathFormat_ov001_02165745, fileName);
            gEventFileLoadTaskIds_ov001_021658e0[i] = backgroundLoader->QueueLoadFile(filePath, NULL);
        }
        *(int*)((char*)&data_ov001_021658b8 + 0x88) += 1;
    }
#else
    *(int*)((char*)&data_ov001_021658b8 + 0x88) = 0;
    int i;
    for (i = 0; i < argCount; i++) {
        void* fileName = GetScriptValueAsString_ov017_021d612c(args);
        args = (char*)args + 8;
        QueueEventFileLoad_ov001_0215ec94(fileName, i);
    }
#endif
    return 1;
}
