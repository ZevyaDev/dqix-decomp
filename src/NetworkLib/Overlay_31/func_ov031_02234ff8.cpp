#include <globaldefs.h>

extern int gMainBG2ScreenBuffer_ov031_02290ce8;
extern "C" void func_ov031_02235034(int arg0);
extern "C" void* AddTask_ov031_0223e218(void* listIndex, void* callback, void* callbackData, int priority);

// USA: QueueMainBGPaletteCopy_ov031_02234ff8
extern "C" ARM void QueueMainBGPaletteCopy_ov031_02234ff8(int paletteFile, int sourcePaletteNumber, int destinationPaletteNumber) {
	*(int*)((char*)&gMainBG2ScreenBuffer_ov031_02290ce8 + 0x4) = paletteFile + (sourcePaletteNumber << 5);
	*(int*)((char*)&gMainBG2ScreenBuffer_ov031_02290ce8 + 0x8) = (destinationPaletteNumber << 5) + 0x5000000;
	AddTask_ov031_0223e218((void*)1, (void*)func_ov031_02235034, NULL, 0x78);
}
