#include <globaldefs.h>

#if defined(jpn)
#define func_020ca4b4 func_020cbf80
#endif


extern "C" ARM void* AllocateZeroedMemory_ov031_0223cf4c(unsigned int size, int alignAndDir);
extern "C" int func_020ca4b4(void*, void*, int);
extern "C" ARM void* AddTask_ov031_0223e218(void *listIndex, void *callback, void *callbackData, int priority);
extern "C" void func_ov031_02234fa4(void);

extern unsigned char* gMainBG2ScreenBuffer_ov031_02290ce8;

// USA: CreateMainBG2ScreenBuffer_ov031_02234ea8
extern "C" ARM void CreateMainBG2ScreenBuffer_ov031_02234ea8(void* screenDataFile) {
	unsigned char* screenBuffer = (unsigned char*)AllocateZeroedMemory_ov031_0223cf4c(0x608, 4);
	gMainBG2ScreenBuffer_ov031_02290ce8 = screenBuffer;
	func_020ca4b4(screenDataFile, screenBuffer + 4, 0x600);
	void* uploadTask = AddTask_ov031_0223e218((void*)1, (void*)func_ov031_02234fa4, 0, 0x78);
	*(void**)gMainBG2ScreenBuffer_ov031_02290ce8 = uploadTask;
}
