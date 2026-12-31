#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "std_library_functions.h"
#include "Filesystem/FileIO.h"

void* LoadFileIntoMemory(const char*, void*, unsigned int*);

extern "C" void ParseNPCSpriteFile_0203fd5c(void* spriteData, void* fileName, int allocator, void* fileData);

extern char gNPCSpritePathFormat_020efe50[];

// USA: LoadNPCSpriteData_0203fce0
extern "C" ARM void LoadNPCSpriteData_0203fce0(void* spriteData, char* spriteName, int allocator) {
    char path[0x80];
    char* nameEnd = spriteName + strlen(spriteName);
    if (nameEnd[-1] == 'r') {
        sprintf(path, gNPCSpritePathFormat_020efe50, spriteName);
        BackgroundLoader::AddLockGlobal();
        void* fileData = LoadFileIntoMemory(path, g_fileScratchSpace, (unsigned int*)0);
        if (fileData != NULL) {
            ParseNPCSpriteFile_0203fd5c(spriteData, path, allocator, fileData);
        }
        BackgroundLoader::RemoveLockGlobal();
    }
}
