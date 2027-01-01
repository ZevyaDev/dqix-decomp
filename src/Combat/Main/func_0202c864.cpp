#include <globaldefs.h>

extern char gLocalWirelessLink_021015a0;
extern char data_02101600;
extern char gWirelessHostSettings_02101640;

extern "C" int RequestLocalWirelessHosting_0202c958(void);
extern "C" void SetLocalWirelessLinkError_0202c848(int errorCode);
extern "C" void func_0202c918(unsigned short* arg0);
extern "C" int func_020d68dc(int arg0, unsigned int arg1, void* arg2);

typedef unsigned int (*Type_0202c864)(void*, void*);

// USA: HandleLocalWirelessHostSettingsResult_0202c864
extern "C" ARM void HandleLocalWirelessHostSettingsResult_0202c864(unsigned short* replyRecord)
{
    unsigned short errorCode = replyRecord[1];
    if (errorCode != 0) {
        SetLocalWirelessLinkError_0202c848(errorCode);
        *(int*)(&gLocalWirelessLink_021015a0 + 0x10) = 9;
        return;
    }

    Type_0202c864 preHostingCallback = *(Type_0202c864*)(&gLocalWirelessLink_021015a0 + 0x3c);
    if (preHostingCallback != 0) {
        int requestResult;
        *(int*)(&gLocalWirelessLink_021015a0 + 0x10) = 3;
        unsigned int callbackResult = preHostingCallback(&data_02101600, &gWirelessHostSettings_02101640);
        requestResult = func_020d68dc((int)func_0202c918, callbackResult, &data_02101600);
        if (requestResult == 2) {
            requestResult = 1;
        } else {
            SetLocalWirelessLinkError_0202c848(requestResult);
            *(int*)(&gLocalWirelessLink_021015a0 + 0x10) = 9;
            requestResult = 0;
        }
        if (requestResult == 0) {
            *(int*)(&gLocalWirelessLink_021015a0 + 0x10) = 9;
        }
    } else {
        if (RequestLocalWirelessHosting_0202c958() == 0) {
            *(int*)(&gLocalWirelessLink_021015a0 + 0x10) = 9;
        }
    }
}
