#include <globaldefs.h>

extern "C" ARM void *AddTask_ov031_0223e218(void *listIndex, void *callback, void *callbackData, int priority);
extern int gMainBG2ScreenBuffer_ov031_02290ce8;
extern "C" void func_ov031_0223508c(int);

// USA: QueueAllMainBGPalettesCopy_ov031_02235060
extern "C" ARM void *QueueAllMainBGPalettesCopy_ov031_02235060(int paletteFile) {
    *(int*)((char*)&gMainBG2ScreenBuffer_ov031_02290ce8 + 0x4) = paletteFile;
    return AddTask_ov031_0223e218((void*)1, (void*)func_ov031_0223508c, 0, 0x78);
}
