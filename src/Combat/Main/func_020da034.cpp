#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"


struct Struct_020da034 {
    unsigned char unknown_0_[8];
    unsigned short pendingFileMask_8_;
    unsigned char unknown_a_[2];
    int loadTaskIds_c_[1];
};

// USA: RemoveQuestCancelFileLoadTask_020da034
extern "C" ARM void RemoveQuestCancelFileLoadTask_020da034(Struct_020da034* task, int fileIndex) {
    ((BackgroundLoader*)((int)BackgroundLoader::GetInstance()))->RemoveTask((int)(task->loadTaskIds_c_[fileIndex]));
    task->loadTaskIds_c_[fileIndex] = -1;
    task->pendingFileMask_8_ &= ~(1 << fileIndex);
}
