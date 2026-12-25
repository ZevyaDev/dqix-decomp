#include <globaldefs.h>
#include "Resource/UiArrayEntry.h"

extern Struct_ov031_022276b4* gWifiSetupMessages_ov031_02290c4c;

extern "C" void* OpenScreenTextLayer_ov031_0223c560(int isSubScreen, int fontIndex);
extern "C" int GetLanguageTextDrawFlags_ov031_022236d0(void);
extern "C" void DrawTextInBox_ov031_0223c980(void* textLayer, int x, int y, int width, int height, int color, int drawFlags, int text);
extern "C" void MarkTextLayerForUpload_ov031_0223caec(void* textLayer);

// USA: ShowMainScreenMessage_ov031_022235a0
extern "C" ARM void ShowMainScreenMessage_ov031_022235a0(void* messageIndex) {
    void* textLayer = OpenScreenTextLayer_ov031_0223c560(0, 0);
    int text = GetMessageText_ov031_022276b4(gWifiSetupMessages_ov031_02290c4c, (unsigned int)messageIndex);
    int drawFlags = GetLanguageTextDrawFlags_ov031_022236d0();
    DrawTextInBox_ov031_0223c980(textLayer, 0xd, 0x28, 0xe6, 0x70, 2, drawFlags, text);
    MarkTextLayerForUpload_ov031_0223caec(textLayer);
}
