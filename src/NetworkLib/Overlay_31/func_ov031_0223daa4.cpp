#include <globaldefs.h>

extern char* gOAMBuffers_ov031_02290d60;

// USA: GetOAMBufferEntry_ov031_0223daa4
extern "C" ARM void* GetOAMBufferEntry_ov031_0223daa4(int isSubScreen, int entryIndex) {
	return gOAMBuffers_ov031_02290d60 + (isSubScreen << 0xa) + (entryIndex << 0x3);
}
