#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "Filesystem/GPC.h"

// USA: CloseEnemyModelArchiveAndReleaseLock_ov000_0216638c
extern "C" ARM void CloseEnemyModelArchiveAndReleaseLock_ov000_0216638c(void* battleScene, GPCReadPair* reader, int) {
    reader->Reset();
    BackgroundLoader::RemoveLockGlobal();
}
