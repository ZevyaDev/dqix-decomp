#include <globaldefs.h>

// USA: ResetActionChain_ov000_0215cd80
extern "C" ARM void ResetActionChain_ov000_0215cd80(void* battle) {
	*((unsigned char*)battle + 0x8e82) = 0;
	*((unsigned char*)battle + 0x8e83) = 0;
	*(unsigned short*)((char*)battle + 0x8e52) = 0;
	*(int*)((char*)battle + 0x8e58) = 0;
}
