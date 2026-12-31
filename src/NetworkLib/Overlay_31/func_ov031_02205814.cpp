#include <globaldefs.h>

extern "C" int IsSocketInvalid_ov031_02207180(void* socket);
extern "C" ARM int SendSocketConnectCommand_ov031_02205814(void* socket);

struct Struct_ov031_022056bc {
    char unknown_0_[0x70];
    short unknown_70_;
    char unknown_72_;
    signed char socketType_73_;
    short localPort_74_;
};

// USA: func_ov031_022056bc
extern "C" ARM int func_ov031_022056bc(Struct_ov031_022056bc* arg0, int arg1) {
    if (IsSocketInvalid_ov031_02207180(arg0)) {
        return ~0x1b;
    }
    int var0 = 0;
    if (arg0 == NULL) goto checkFlag;
    if (!(arg0->unknown_70_ & 1)) goto checkFlag;
    var0 = 1;
checkFlag:
    if (!var0) {
        return ~0x26;
    }
    if (arg0->unknown_70_ & 2) {
        return ~6;
    }
    arg0->localPort_74_ = (short)arg1;
    if (arg0->socketType_73_ != 1) {
        return 0;
    }
    return SendSocketConnectCommand_ov031_02205814(arg0);
}
