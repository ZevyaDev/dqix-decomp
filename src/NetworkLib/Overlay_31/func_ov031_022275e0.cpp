#include <globaldefs.h>

extern "C" int AllocateZeroedMemory_ov031_0223cf4c(int, int);
extern "C" ARM void *CreateFilledPointerStack_ov031_0223beec(int, int, int);
extern int gMessageFilePool_ov031_02290c40;

// USA: func_ov031_022275e0
extern "C" ARM void func_ov031_022275e0(void) {
	gMessageFilePool_ov031_02290c40 = AllocateZeroedMemory_ov031_0223cf4c(0x64, 4);
	*(int*)(gMessageFilePool_ov031_02290c40 + 0x60) = (int)CreateFilledPointerStack_ov031_0223beec(8, gMessageFilePool_ov031_02290c40, 0xc);
}
