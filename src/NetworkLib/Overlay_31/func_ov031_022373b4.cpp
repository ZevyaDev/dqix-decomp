#include <globaldefs.h>

extern "C" ARM void *AddTask_ov031_0223e218(void *listIndex, void *callback, void *callbackData, int priority);
extern "C" int GetLocalizedPath_ov031_02223478(int);
extern "C" int LoadFile_ov031_0223b61c(int, int*, int);
extern "C" void func_ov031_022373fc(void);
extern int gSubBG1ScreenDataFileNames_ov031_0224bedc[];
extern int gSubBG1ScreenData_ov031_02290d04;

// USA: LoadSubBG1Screen_ov031_022373b4
extern "C" ARM void *LoadSubBG1Screen_ov031_022373b4(int screenIndex) {
    int path = GetLocalizedPath_ov031_02223478(gSubBG1ScreenDataFileNames_ov031_0224bedc[screenIndex]);
    gSubBG1ScreenData_ov031_02290d04 = LoadFile_ov031_0223b61c(path, NULL, 4);
    return AddTask_ov031_0223e218((void*)1, (void*)func_ov031_022373fc, 0, 0x78);
}
