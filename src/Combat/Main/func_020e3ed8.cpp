#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"


struct Struct_020e3b8c {
    char unknown_0_[0x14];
    int loadTaskIds_14_[2];
};

// USA: RemoveVocationLevelLoadTasks_020e3ed8
extern "C" ARM void RemoveVocationLevelLoadTasks_020e3ed8(struct Struct_020e3b8c* task) {
    int backgroundLoader = (int)BackgroundLoader::GetInstance();
    int i;
    for (i = 0; i < 2; i++) {
        if (task->loadTaskIds_14_[i] != -1) {
            ((BackgroundLoader*)(backgroundLoader))->RemoveTask((int)(task->loadTaskIds_14_[i]));
        }
    }
}
