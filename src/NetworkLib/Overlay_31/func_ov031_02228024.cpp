#include <globaldefs.h>

extern "C" void func_ov031_022280a0(void);
extern "C" void ShowPageTitle_ov031_02223998(int titleIndex);
extern "C" void ShowSubScreenMessage_ov031_0222336c(int, int, int);
extern "C" void *LoadSubBG1Screen_ov031_022373b4(int);
extern "C" void ShowCornerCursor_ov031_022237dc(unsigned short, unsigned short, unsigned short, unsigned short);
extern "C" void SetWifiSetupFrameHandler_ov031_022274c0(int handler);
extern unsigned char gWifiSetupMenuPage_ov031_02290c50;
extern short gWifiSetupMenuCursorPositions_ov031_02248d9e;
extern short data_ov031_02248da0;
extern short data_ov031_02248da2;
extern short data_ov031_02248da4;
extern "C" void func_ov031_0222818c(void);

// USA: OpenWifiSetupMenuPage_ov031_02228024
extern "C" ARM void OpenWifiSetupMenuPage_ov031_02228024(void) {
    func_ov031_022280a0();
    ShowPageTitle_ov031_02223998(0);
    ShowSubScreenMessage_ov031_0222336c(0x2e, -1, 0);
    LoadSubBG1Screen_ov031_022373b4(4);

    int cursorPositionOffset = gWifiSetupMenuPage_ov031_02290c50 * 8;
    unsigned short left = *(unsigned short*)((char*)&gWifiSetupMenuCursorPositions_ov031_02248d9e + cursorPositionOffset);
    unsigned short right = *(unsigned short*)((char*)&data_ov031_02248da2 + cursorPositionOffset);
    unsigned short top = *(unsigned short*)((char*)&data_ov031_02248da0 + cursorPositionOffset);
    unsigned short bottom = *(unsigned short*)((char*)&data_ov031_02248da4 + cursorPositionOffset);
    ShowCornerCursor_ov031_022237dc(left, right, top, bottom);

    SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_0222818c);
}
