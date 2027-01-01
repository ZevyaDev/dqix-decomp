#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "Resource/MonsterDefinition.h"
#include "Filesystem/FileIO.h"


#if defined(jpn)
#include "Filesystem/FileIO.h"
extern char gMonsterDataPath_jpn_020f0bc0;
#endif

extern char gMonsterDataPath_020f0a64;
extern char gMonsterDataFileName_020f0a7a;

// USA: LoadMonsterTableFromFile_0206efd8
extern "C" ARM void LoadMonsterTableFromFile_0206efd8(void* monsterTable, void* allocator) {
    BackgroundLoader::AddLockGlobal();
    unsigned int fileSize;
#if defined(jpn)
    LoadFileIntoMemory(&gMonsterDataPath_jpn_020f0bc0, g_fileScratchSpace, &fileSize);
    void* fileData = g_fileScratchSpace;
#else
    void* fileData = ExtractFileFromGP2((const char*)(&gMonsterDataPath_020f0a64), (const char*)(&gMonsterDataFileName_020f0a7a), (unsigned int*)(&fileSize));
#endif
    LoadMonsterTable_0206f01c(static_cast<Struct_0206ef48*>(monsterTable), static_cast<SafeAllocator*>(allocator),
                   static_cast<Struct_0206efd8*>(fileData), fileSize);
    BackgroundLoader::RemoveLockGlobal();
}
