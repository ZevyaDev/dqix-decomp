#include <globaldefs.h>

#if defined(jpn)
#define func_020ca390 func_020cbe5c
#endif



extern unsigned char gUSBConnectorWaitResult_ov031_02290ce4;
extern "C" ARM void SetUpUSBConnectorSearchPageBGs_ov031_02234960(void);
extern "C" void ShowPageTitle_ov031_02223998(int titleIndex);
extern "C" int ShowStepIndicator_ov031_02223518(void* step);
extern "C" void GetUserSettings_020c99c8(void* buffer);
extern "C" void func_020ca390(int a, void* buf, unsigned int size);
extern "C" int Memcpy16Bit_020ca3b8(int dst, int src, int size);
extern "C" void ShowMessageWithDeviceName_ov031_02223614(void* deviceName, int messageIndex);
extern "C" void ShowWaitIndicator_ov031_02222b0c(int);
extern "C" void StartUSBConnectorSearch_ov031_02237448(void* callback);
extern "C" void PlayWifiSetupSoundEffect_ov031_02236878(int);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int);
extern "C" ARM void func_ov031_02234cac(void);
extern "C" ARM void func_ov031_02234a08(void);

// USA: func_ov031_022348cc
extern "C" ARM void func_ov031_022348cc(void) {
	unsigned char var0[0x6c];
	gUSBConnectorWaitResult_ov031_02290ce4 = 0;
	SetUpUSBConnectorSearchPageBGs_ov031_02234960();
	ShowPageTitle_ov031_02223998(8);
	ShowStepIndicator_ov031_02223518((void*)2);
	GetUserSettings_020c99c8(&var0[0x16]);
	func_020ca390(0, &var0[0], 0x16);
	unsigned short var1 = *(unsigned short*)&var0[0x30];
	Memcpy16Bit_020ca3b8((int)&var0[0x1a], (int)&var0[0], var1 * 2);
	ShowMessageWithDeviceName_ov031_02223614(&var0[0], 0x28);
	ShowWaitIndicator_ov031_02222b0c(0);
	StartUSBConnectorSearch_ov031_02237448((void*)func_ov031_02234cac);
	PlayWifiSetupSoundEffect_ov031_02236878(0xb);
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02234a08);
}
