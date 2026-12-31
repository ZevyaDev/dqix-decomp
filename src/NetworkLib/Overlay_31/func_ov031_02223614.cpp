#include <globaldefs.h>
#include "Resource/UiArrayEntry.h"

extern Struct_ov031_022276b4* gWifiSetupMessages_ov031_02290c4c;
extern unsigned short data_ov031_02248976[];
extern unsigned short gDeviceNamePositions_ov031_02248974[];

extern "C" void* OpenScreenTextLayer_ov031_0223c560(int isSubScreen, int fontIndex);
extern "C" int GetLanguageTextDrawFlags_ov031_022236d0(void);
extern "C" void DrawTextInBox_ov031_0223c980(void* textLayer, int x, int y, int width, int height, int color, int drawFlags, int text);
extern "C" unsigned char GetWifiSetupLanguage_ov031_02227548(void);
extern "C" void func_ov031_0223c7e8(void* arg0, int arg1, int arg2, int arg3, int arg4, void* arg5);
extern "C" void MarkTextLayerForUpload_ov031_0223caec(void* textLayer);

// USA: ShowMessageWithDeviceName_ov031_02223614
extern "C" ARM void ShowMessageWithDeviceName_ov031_02223614(void* deviceName, unsigned int messageIndex) {
	void* textLayer = OpenScreenTextLayer_ov031_0223c560(0, 0);
	int text = GetMessageText_ov031_022276b4(gWifiSetupMessages_ov031_02290c4c, messageIndex);
	int drawFlags = GetLanguageTextDrawFlags_ov031_022236d0();
	DrawTextInBox_ov031_0223c980(textLayer, 0xd, 0x3c, 0xe6, 0x5e, 2, drawFlags, text);
	unsigned char xLanguage = GetWifiSetupLanguage_ov031_02227548();
	unsigned char yLanguage = GetWifiSetupLanguage_ov031_02227548();
	func_ov031_0223c7e8(textLayer, gDeviceNamePositions_ov031_02248974[xLanguage * 2], data_ov031_02248976[yLanguage * 2], 2, 0x209, deviceName);
	MarkTextLayerForUpload_ov031_0223caec(textLayer);
}
