#include <globaldefs.h>
#include "Filesystem/FileIO.h"
#include "Resource/PAC.h"

struct PacEntry_02020aec {
    char unknown_0_;
    char unknown_1_[0x3f];
    int dataOffset_40_;
    int dataSize_44_;
    int nextOffset_48_;
};


// USA: FindArchiveFileByExtension_ov023_021fad20
extern "C" ARM int FindArchiveFileByExtension_ov023_021fad20(const void* archive, const char* extension, const void** outFile, unsigned int* outFileSize) {
    if (FindFilesInNarcBySubstring(archive, extension, outFile, outFileSize, 1) != 0) {
        return 1;
    }
    return GetFilesInPACByExtension((void*)((struct PacEntry_02020aec*)archive), (const char*)(extension), (void**)((void**)outFile), 1, (unsigned int*)((int*)outFileSize), (const char**)(NULL)) != 0;
}
