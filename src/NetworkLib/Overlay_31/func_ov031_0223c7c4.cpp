#include <globaldefs.h>

extern "C" void* CloseTextLayer_ov031_0223c760(void*);
extern char* gScreenTextSystem_ov031_02290d38;

// USA: CloseScreenTextLayer_ov031_0223c7c4
extern "C" ARM void* CloseScreenTextLayer_ov031_0223c7c4(int isSubScreen) {
	char* textLayers = gScreenTextSystem_ov031_02290d38 + 0x610;
	return CloseTextLayer_ov031_0223c760(textLayers + isSubScreen * 0x30);
}
