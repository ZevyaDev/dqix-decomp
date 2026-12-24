#include <globaldefs.h>

extern "C" void* AllocateZeroedMemory_ov031_0223cf4c(int size, int alignAndDir);
extern void* gCursorSprites_ov031_02250bf0;

// USA: func_ov031_022236e8
extern "C" ARM void func_ov031_022236e8(void) {
	gCursorSprites_ov031_02250bf0 = AllocateZeroedMemory_ov031_0223cf4c(0x10, 4);
}
