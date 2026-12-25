#include <globaldefs.h>

extern unsigned short* gDownloadPlayState_ov031_02290d14;

// USA: GetDownloadPlayState_ov031_0223911c
extern "C" ARM unsigned short GetDownloadPlayState_ov031_0223911c(void) {
	return *gDownloadPlayState_ov031_02290d14;
}
