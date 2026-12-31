#include <globaldefs.h>
#include "std_library_functions.h"
#include "Filesystem/BackgroundLoader.h"

extern "C" int ResolveModelArchivePath_ov001_0215ad3c(char* filename, char* path, char* archivePath);
extern const char gDataPathFormat_ov001_02165745[];

extern int gEventFileLoadTaskIds_ov001_021658e0[];

struct Struct_ov001_021658b8_9 {
    char unknown_0_[0x88];
    int queuedFileCount_88_;
};
extern Struct_ov001_021658b8_9 data_ov001_021658b8;

// USA: QueueEventFileLoad_ov001_0215ec94
extern "C" ARM void QueueEventFileLoad_ov001_0215ec94(char* fileName, int fileIndex) {
    BackgroundLoader* backgroundLoader = BackgroundLoader::GetInstance();
    char filePath[0x50];
    char archivePath[0x50];
    if (ResolveModelArchivePath_ov001_0215ad3c(fileName, filePath, archivePath) != 0) {
        gEventFileLoadTaskIds_ov001_021658e0[fileIndex] = backgroundLoader->QueueLoadFileInGP2(archivePath, filePath, NULL);
    } else {
        sprintf(filePath, gDataPathFormat_ov001_02165745, fileName);
        gEventFileLoadTaskIds_ov001_021658e0[fileIndex] = backgroundLoader->QueueLoadFile(filePath, NULL);
    }
    data_ov001_021658b8.queuedFileCount_88_ += 1;
}
