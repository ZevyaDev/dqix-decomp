#include <globaldefs.h>

extern unsigned short* gDownloadPlayState_ov031_02290d14;

// USA: SetDownloadPlayState_ov031_02239108
extern "C" ARM void SetDownloadPlayState_ov031_02239108(unsigned short state) {
	*gDownloadPlayState_ov031_02290d14 = state;
}
