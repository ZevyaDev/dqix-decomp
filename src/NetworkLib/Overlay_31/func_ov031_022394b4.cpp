#include <globaldefs.h>

extern "C" void SetWirelessError_ov031_022393e4(int errorCode);
extern "C" ARM void SetWirelessState_ov031_02239368(int wirelessState);
extern "C" ARM void func_ov031_02239518(void* arg0);
extern "C" int func_020d68dc(int arg0, unsigned int arg1, void* arg2);

struct Struct_ov031_022394b4 {
    unsigned char unknown_0_[0x13ac];
    int (*pPreHostingCallback_13ac_)(void*, void*);
    unsigned char unknown_13b0_[0x10];
    void* unknown_13c0_;
};
struct Struct_ov031_02290d18_8 { void* unknown_0_; Struct_ov031_022394b4* pWirelessSession_4_; };
extern struct Struct_ov031_02290d18_8 gWirelessSessionContext_ov031_02290d18;

// USA: SendPreHostingCallbackResult_ov031_022394b4
extern "C" ARM int SendPreHostingCallbackResult_ov031_022394b4(void) {
    SetWirelessState_ov031_02239368(3);
    Struct_ov031_022394b4* wirelessSession = gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_;
    unsigned int callbackResult = wirelessSession->pPreHostingCallback_13ac_((void*)((char*)wirelessSession + 0x13c0), wirelessSession);
    int requestResult = func_020d68dc((int)func_ov031_02239518, callbackResult,
                                          (void*)((char*)gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_ + 0x13c0));
    if (requestResult == 2) {
        return 1;
    }
    SetWirelessError_ov031_022393e4(requestResult);
    SetWirelessState_ov031_02239368(9);
    return 0;
}
