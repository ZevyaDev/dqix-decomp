#include <globaldefs.h>

#include "Filesystem/BackgroundLoader.h"

extern "C" int GetMessageWindow_020421a0(void);

struct TextWindowManager_0205d6a0;
extern "C" void CloseTextWindows_0205d6a0(struct TextWindowManager_0205d6a0* windowManager, int isAll);
extern "C" void ResetMessageWindow_02043204(char* window);
extern "C" void DestroyRoomSelectMenu_ov003_0217db88(void* roomSelectMenu);

struct Struct_ov003_0217dc40 {
    char unknown_0_[0xc];
    int loadTaskId_c_;
#if defined(jpn)
    char unknown_10_[0x8c - 0x10];
#else
    char unknown1_10_[0x90 - 0x10];
#endif
    TextWindowManager_0205d6a0* pWindowManager_90_;
};

// USA: CloseRoomSelectMenu_ov003_0217dc40
extern "C" ARM void CloseRoomSelectMenu_ov003_0217dc40(Struct_ov003_0217dc40* roomSelectMenu) {
    int messageWindow = GetMessageWindow_020421a0();
    BackgroundLoader::AddLockGlobal();
    BackgroundLoader::FreeAllocationsGlobal();
#if !defined(jpn)
    int loadTaskId = roomSelectMenu->loadTaskId_c_;
    if (loadTaskId != -1) {
        BackgroundLoader::GetInstance()->RemoveTask(loadTaskId);
    }

#endif
    CloseTextWindows_0205d6a0(roomSelectMenu->pWindowManager_90_, 0);
    ResetMessageWindow_02043204((char*)messageWindow);
    DestroyRoomSelectMenu_ov003_0217db88(roomSelectMenu);
}
