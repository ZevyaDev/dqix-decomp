#include <globaldefs.h>

extern unsigned char gConnectionSuccessFrameCount_ov031_02290cd8;
extern "C" ARM void GetWifiSetupPageArguments_ov031_02227520(int* outFirstArgument, int* outSecondArgument);
extern "C" ARM unsigned int GetWifiSetupStartPage_ov031_02227558(void);
extern "C" ARM void SetWifiSetupFrameHandler_ov031_022274c0(int handler);
extern "C" void func_ov031_02227ce4(void);
extern "C" void func_ov031_02233f54(void);

// USA: CloseConnectionSuccessPageAfterDelay_ov031_02234050
extern "C" ARM void CloseConnectionSuccessPageAfterDelay_ov031_02234050(void) {
    unsigned char frameCount = ++gConnectionSuccessFrameCount_ov031_02290cd8;
    if (frameCount < 0xb4) return;

    int setupRoute;
    GetWifiSetupPageArguments_ov031_02227520(NULL, &setupRoute);
    unsigned int startPage = GetWifiSetupStartPage_ov031_02227558();
    if (startPage != 0 && startPage == 1 && setupRoute != 0) {
        SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02227ce4);
    } else {
        SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02233f54);
    }
}
