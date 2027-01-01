#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "GameState/GameState.h"

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif


extern "C" {
}
extern "C" void* GetZone3D_02012fe4(void);
extern "C" void* func_0205ec34(void);
extern "C" void LoadZoneTriggers_0206461c(void* flagManager, int mapListEntry);
extern int gZoneTriggerPath_ov017_021d7c3c;

struct Struct_020534ac_2;

struct Struct_ov017_021a3544_4 {
    unsigned char unknown_0_;
    unsigned char isFinished_1_;
    unsigned char unknown_2_[6];
    int loadTaskId_8_;
};

// USA: UpdateZoneTriggerLoadTask_ov017_021b8c84
extern "C" ARM void UpdateZoneTriggerLoadTask_ov017_021b8c84(struct Struct_ov017_021a3544_4* task, void* queue) {
    GameState::GetInstance();
    int backgroundLoader = (int)BackgroundLoader::GetInstance();
    if (task->loadTaskId_8_ == -1) {
        task->loadTaskId_8_ = ((BackgroundLoader*)(backgroundLoader))->QueueLoadFile((const char*)((int)&gZoneTriggerPath_ov017_021d7c3c), (SafeAllocator*)(0));
        return;
    }
    if (!((BackgroundLoader*)(backgroundLoader))->GetTaskStatus((int)(task->loadTaskId_8_))) return;
    if (((BackgroundLoader*)((struct Struct_020534ac_2*)backgroundLoader))->GetDetailedTaskStatus((int)(task->loadTaskId_8_)) == 2) {
        void* flagManager = func_0205ec34();
        LoadZoneTriggers_0206461c(flagManager, *(int*)((char*)GetZone3D_02012fe4() + 8));
    }
    ((BackgroundLoader*)(backgroundLoader))->RemoveTask((int)(task->loadTaskId_8_));
    task->loadTaskId_8_ = -1;
    task->isFinished_1_ = 1;
}
