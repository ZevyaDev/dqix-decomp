#include <globaldefs.h>

extern "C" void SetDownloadPlayState_ov031_02239108(unsigned short state);
extern "C" void func_ov027_021dcd20(void);

// USA: func_ov031_02238da0
extern "C" ARM void func_ov031_02238da0(void) {
	SetDownloadPlayState_ov031_02239108(6);
	func_ov027_021dcd20();
}
