#include <globaldefs.h>

extern unsigned char gConnectionSuccessFrameCount_ov031_02290cd8;
extern "C" ARM void GetWifiSetupPageArguments_ov031_02227520(int* outFirstArgument, int* outSecondArgument);
extern "C" ARM unsigned int GetWifiSetupStartPage_ov031_02227558(void);
extern "C" ARM void SetWifiSetupFrameHandler_ov031_022274c0(int handler);
extern "C" void func_ov031_02227ce4(void);
extern "C" void func_ov031_02233f54(void);

// USA: func_ov031_02234050
extern "C" ARM void func_ov031_02234050(void) {
    unsigned char var0 = ++gConnectionSuccessFrameCount_ov031_02290cd8;
    if (var0 < 0xb4) return;

    int var1;
    GetWifiSetupPageArguments_ov031_02227520(NULL, &var1);
    unsigned int var2 = GetWifiSetupStartPage_ov031_02227558();
    if (var2 != 0 && var2 == 1 && var1 != 0) {
        SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02227ce4);
    } else {
        SetWifiSetupFrameHandler_ov031_022274c0((int)func_ov031_02233f54);
    }
}
