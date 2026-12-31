#include <globaldefs.h>

extern void* gDownloadPlayState_ov031_02290d14;
extern "C" void func_ov031_0223932c(void* arg0);

// USA: InitDownloadPlay_ov031_02238694
extern "C" ARM void InitDownloadPlay_ov031_02238694(void* downloadPlayState) {
	gDownloadPlayState_ov031_02290d14 = downloadPlayState;
	func_ov031_0223932c((char*)downloadPlayState + 0x1b160);
	*(int*)((char*)gDownloadPlayState_ov031_02290d14 + 0x1b140) = 0;
	*(int*)((char*)gDownloadPlayState_ov031_02290d14 + 0x1b144) = 0;
}
