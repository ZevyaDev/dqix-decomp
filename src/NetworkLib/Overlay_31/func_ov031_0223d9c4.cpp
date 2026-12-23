#include <globaldefs.h>
#include "NitroSDK/Cache.h"

extern "C" int LoadToMainOAM(int arg0, int arg1, unsigned int arg2);
extern "C" int LoadToSubOAM(int arg0, int arg1, unsigned int arg2);

extern void* gOAMBuffers_ov031_02290d60;

// USA: func_ov031_0223d9c4
extern "C" ARM void func_ov031_0223d9c4(void) {
	CleanInvalidateCacheRange((const void*)(gOAMBuffers_ov031_02290d60), 0x800);
	LoadToMainOAM((int)gOAMBuffers_ov031_02290d60, 0, 0x400);
	LoadToSubOAM((int)((char*)gOAMBuffers_ov031_02290d60 + 0x400), 0, 0x400);
}
