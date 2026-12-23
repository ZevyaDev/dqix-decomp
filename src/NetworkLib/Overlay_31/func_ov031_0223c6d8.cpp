#include <globaldefs.h>
#include "NitroSDK/Cache.h"

extern "C" int LoadToMainBG0CharacterData(int arg0, int arg1, unsigned int arg2);
extern "C" int LoadToSubBG0CharacterData(int arg0, int arg1, unsigned int arg2);

extern char* gScreenTextSystem_ov031_02290d38;

// USA: func_ov031_0223c6d8
extern "C" ARM void func_ov031_0223c6d8(void* arg0, unsigned char* arg1) {
	if (*arg1 == 0) return;
	char* var0 = gScreenTextSystem_ov031_02290d38;
	if (arg1 == (unsigned char*)(var0 + 0x67c)) {
		CleanInvalidateCacheRange((const void*)(*(void**)(gScreenTextSystem_ov031_02290d38 + 0x638)), 0x6000);
		LoadToMainBG0CharacterData((int)*(void**)(gScreenTextSystem_ov031_02290d38 + 0x638), 0, 0x6000);
	} else {
		CleanInvalidateCacheRange((const void*)(*(void**)(gScreenTextSystem_ov031_02290d38 + 0x668)), 0x3000);
		LoadToSubBG0CharacterData((int)*(void**)(gScreenTextSystem_ov031_02290d38 + 0x668), 0x3000, 0x3000);
	}
	*arg1 = 0;
}
