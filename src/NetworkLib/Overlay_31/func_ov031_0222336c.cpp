#include <globaldefs.h>

#include "Resource/UiArrayEntry.h"

extern "C" void LoadFileToVRAM_ov031_022234d8(int path, void* loadToVRAM);
extern "C" ARM int LoadToSubBG0ScreenData(int arg0, int arg1, unsigned int arg2);
extern "C" int OpenScreenTextLayer_ov031_0223c560(int isSubScreen, int fontIndex);
extern "C" ARM int GetLanguageTextDrawFlags_ov031_022236d0(void);
extern "C" void DrawTextInBox_ov031_0223c980(int textLayer, int x, int y, int width, int height, int color, int drawFlags, int text);
extern "C" ARM void MarkTextLayerForUpload_ov031_0223caec(void* textLayer);

extern unsigned char gIsSubScreenMessageShown_ov031_02250bac;
extern int gSubScreenMessageBGScreenDataFileName_ov031_0224b1dc;
extern void* gWifiSetupMessages_ov031_02290c4c;

// USA: ShowSubScreenMessage_ov031_0222336c
extern "C" ARM int ShowSubScreenMessage_ov031_0222336c(int messageIndex, int digitPosition, int digit) {
	if (gIsSubScreenMessageShown_ov031_02250bac != 0) {
		return 0;
	}
	LoadFileToVRAM_ov031_022234d8((int)&gSubScreenMessageBGScreenDataFileName_ov031_0224b1dc, (void*)LoadToSubBG0ScreenData);
	*(int*)0x4001010 = 0x1920000;
	int textLayer = OpenScreenTextLayer_ov031_0223c560(1, 0);
	int text = GetMessageTextWithDigit_ov031_022276cc(gWifiSetupMessages_ov031_02290c4c, messageIndex, digitPosition, digit);
	int drawFlags = GetLanguageTextDrawFlags_ov031_022236d0();
	DrawTextInBox_ov031_0223c980(textLayer, 0x14, 0, 0xd8, 0x40, 2, drawFlags, text);
	MarkTextLayerForUpload_ov031_0223caec((void*)textLayer);
	gIsSubScreenMessageShown_ov031_02250bac = 1;
	return 1;
}
