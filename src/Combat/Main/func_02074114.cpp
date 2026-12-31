#include <globaldefs.h>
#include "Combat/BufferedScriptResult.h"
#include "Filesystem/BackgroundLoader.h"
#include "Filesystem/FileIO.h"


extern char gEventBattleDataPath_020f0d40[];

// USA: LoadScriptedBattle_02074114
extern "C" ARM int LoadScriptedBattle_02074114(Struct_02074060* scriptedBattle, int scriptedBattleId) {
    unsigned int fileSize;
    BackgroundLoader::AddLockGlobal();
    void* fileData = LoadFileIntoMemory(gEventBattleDataPath_020f0d40, g_fileScratchSpace, &fileSize);
    if (fileData != 0) {
        RunScriptedBattleScript_0207416c(scriptedBattle, scriptedBattleId, fileData, fileSize);
        BackgroundLoader::RemoveLockGlobal();
        return 1;
    }
    BackgroundLoader::RemoveLockGlobal();
    return 0;
}
