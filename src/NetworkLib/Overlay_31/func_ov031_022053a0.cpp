#include <globaldefs.h>

extern "C" void SetContextConnection_ov031_02203164(int connection);
extern "C" void CopyConnectionToContext_ov031_02203270(void* context);
extern "C" void ActivateConnection_ov031_0220321c(void);
extern "C" void SetConnectionToUDP_ov031_02203190(void);
extern "C" void SetConnectionReceiveCallback_ov031_02203288(int receiveCallback);
extern "C" void func_ov031_0220603c(void);

struct Struct_ov031_022053a0 {
    unsigned char unknown_0_[0x68];
    int pSendWorker_68_;
    unsigned char unknown_6c_[4];
    short unknown_70_;
    unsigned char unknown_72_[1];
    signed char socketType_73_;
};

struct Struct_ov031_022053a0_2 {
    unsigned char unknown_0_[4];
    Struct_ov031_022053a0* pSocket_4_;
};

// USA: func_ov031_022053a0
extern "C" ARM int func_ov031_022053a0(Struct_ov031_022053a0_2* arg0) {
    Struct_ov031_022053a0* var0 = arg0->pSocket_4_;
    SetContextConnection_ov031_02203164((int)var0);
    signed char var1 = var0->socketType_73_;
    int var2 = var0->pSendWorker_68_;

    switch (var1) {
    case 0:
    case 4:
        CopyConnectionToContext_ov031_02203270((void*)(var2 + 0x20));
        ActivateConnection_ov031_0220321c();
        break;
    case 1:
        ActivateConnection_ov031_0220321c();
        SetConnectionToUDP_ov031_02203190();
        SetConnectionReceiveCallback_ov031_02203288((int)func_ov031_0220603c);
        break;
    case 2:
        SetConnectionToUDP_ov031_02203190();
        break;
    default:
        break;
    }

    var0->unknown_70_ = 1;
    return 0;
}
