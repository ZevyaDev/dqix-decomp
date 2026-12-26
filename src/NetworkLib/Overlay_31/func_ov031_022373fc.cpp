#include <globaldefs.h>
#include "NitroSDK/Cache.h"

extern "C" int LoadToSubBG1ScreenData(int arg0, int arg1, unsigned int arg2);
extern "C" void FreeLoadedFile_ov031_0223b710(void* fileData);
extern "C" void QueueTaskRemoval_ov031_0223e2c0(int listIndex, void* task);

struct Struct_ov031_02290d04_17 { void* pScreenDataFile_0_; };
extern Struct_ov031_02290d04_17 gSubBG1ScreenData_ov031_02290d04;

// USA: func_ov031_022373fc
extern "C" ARM void func_ov031_022373fc(void* arg0) {
	CleanInvalidateCacheRange((const void*)(gSubBG1ScreenData_ov031_02290d04.pScreenDataFile_0_), 0x600);
	LoadToSubBG1ScreenData((int)gSubBG1ScreenData_ov031_02290d04.pScreenDataFile_0_, 0, 0x600);
	FreeLoadedFile_ov031_0223b710(gSubBG1ScreenData_ov031_02290d04.pScreenDataFile_0_);
	QueueTaskRemoval_ov031_0223e2c0(1, arg0);
}
