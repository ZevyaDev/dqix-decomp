#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "Filesystem/FileIO.h"

struct Struct_020709ec;
extern "C" void LoadMonsterBattleDataTable_02070a30(Struct_020709ec*, SafeAllocator*, void*, unsigned int);

extern char gMonsterBattleDataPath_020f0b64;

// USA: LoadMonsterBattleDataTableFromFile_020709ec
extern "C" ARM void LoadMonsterBattleDataTableFromFile_020709ec(void* table, void* allocator) {
    unsigned int fileSize;
    BackgroundLoader::AddLockGlobal();
    void* fileData = LoadFileIntoMemory(&gMonsterBattleDataPath_020f0b64, g_fileScratchSpace, &fileSize);
    LoadMonsterBattleDataTable_02070a30(static_cast<Struct_020709ec*>(table),
                           static_cast<SafeAllocator*>(allocator), fileData, fileSize);
    BackgroundLoader::RemoveLockGlobal();
}
