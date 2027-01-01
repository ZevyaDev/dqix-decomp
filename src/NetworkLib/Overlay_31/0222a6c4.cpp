#include <globaldefs.h>

#if defined(jpn)
#define func_020ca390 func_020cbe5c
#endif



extern "C" void* OpenScreenTextLayer_ov031_0223c560(int isSubScreen, int fontIndex);
extern "C" void SetUpSettingsTransferConfirmationPageBGs_ov031_0222a794(void);
extern "C" void func_020ca390(int a, void* buf, unsigned int size);
extern "C" int Memcpy16Bit_020ca3b8(int dst, int src, int size);
extern "C" void DrawTextInBox_ov031_0223c980(void* textLayer, int x, int y, int width, int height, int color, int drawFlags, void* text);
extern "C" void OpenDialog_ov031_02237b2c(int, int, int, int, int);
extern "C" void func_ov031_0222a814(void);
extern "C" ARM void func_ov031_0222aa88();
extern unsigned char gSettingsTransferConfirmationPage_ov031_02290c78[2];
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int handler);
extern "C" void SetSettingsTransferCallback_ov031_0222785c(int callback);
extern "C" ARM char* GetSettingsTransferDestinationConsoleInfo_ov031_02227880(void);
extern "C" ARM void MarkTextLayerForUpload_ov031_0223caec(void* textLayer);

// USA: func_ov031_0222a6c4
// KEEP-NAME: func_ov031_0222a6c4 == symbols.txt func_ov031_0222a6c4 addr:0x0222a6c4
extern "C" ARM void func_ov031_0222a6c4(void) {
	char* var0 = GetSettingsTransferDestinationConsoleInfo_ov031_02227880();
	void* var1 = OpenScreenTextLayer_ov031_0223c560(0, 0);
	gSettingsTransferConfirmationPage_ov031_02290c78[1] = 0;
	gSettingsTransferConfirmationPage_ov031_02290c78[0] = 0;
	SetUpSettingsTransferConfirmationPageBGs_ov031_0222a794();
	unsigned char var2[0x16];
	func_020ca390(0, &var2[0], 0x16);
	unsigned int var3 = *(unsigned char*)&var0[1];
	Memcpy16Bit_020ca3b8((int)&var0[2], (int)&var2[0], var3 * 2);
	DrawTextInBox_ov031_0223c980(var1, 8, 0x35, 0xf0, 0x1c, 2, 0x480, &var2[0]);
	MarkTextLayerForUpload_ov031_0223caec(var1);
	SetSettingsTransferCallback_ov031_0222785c((int)func_ov031_0222aa88);
	OpenDialog_ov031_02237b2c(0x1d, 4, 0, -1, 0);
	SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222a814);
}
