#include <globaldefs.h>

extern int* gOAMBuffers_ov031_02290d60;
extern "C" int PopPointerFromStack_ov031_0223bfa0(int);

// USA: func_ov031_0223da38
extern "C" ARM int func_ov031_0223da38(int arg0) {
	int var0 = *(int*)((char*)(gOAMBuffers_ov031_02290d60 + arg0) + 0x800);
	return PopPointerFromStack_ov031_0223bfa0(var0);
}
