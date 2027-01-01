#include <globaldefs.h>

#if defined(jpn)
#define func_020c9be0 func_020cb6ac
#endif


extern "C" void SetDownloadPlayState_ov031_02239108(unsigned short state);
extern "C" int StartMultibootParentOnStartedWireless_ov027_021dcc24(int channel);
extern "C" int LoadAndRegisterMultibootFile_ov031_0223883c(int fileInfo);
extern "C" void func_020c9be0(void);

// USA: StartDownloadPlay_ov031_022387f4
extern "C" ARM void StartDownloadPlay_ov031_022387f4(int fileInfo, int channel) {
	SetDownloadPlayState_ov031_02239108(2);
	if (StartMultibootParentOnStartedWireless_ov027_021dcc24(channel) != 0) {
		SetDownloadPlayState_ov031_02239108(7);
		return;
	}
	if (LoadAndRegisterMultibootFile_ov031_0223883c(fileInfo) == 0) {
		func_020c9be0();
	}
}
