#include <globaldefs.h>

#if defined(jpn)
#define func_020c9be0 func_020cb6ac
#endif


struct Struct_ov031_022376fc_2 {
    unsigned short commandId_0_;
    unsigned short result_2_;
    unsigned char unknown_4_[4];
    unsigned short unknown_8_;
};
struct Struct_ov031_022376fc {
    unsigned char unknown_0_[0x1b94];
    unsigned char unknown_1b94_;
    unsigned char unknown_1b95_;
    unsigned char unknown_1b96_;
};
extern Struct_ov031_022376fc* gUSBConnectorSearch_ov031_02290d0c;
extern "C" void func_ov031_022378e4(Struct_ov031_022376fc_2*);
extern "C" void func_ov031_0223778c(Struct_ov031_022376fc_2*);
extern "C" int RequestUSBConnectorSearch_ov031_022375cc();
extern "C" void func_020c9be0(Struct_ov031_022376fc_2*);

// USA: func_ov031_022376fc
extern "C" ARM void func_ov031_022376fc(Struct_ov031_022376fc_2* arg0) {
    if (arg0->result_2_) return;
    Struct_ov031_022376fc* var0 = gUSBConnectorSearch_ov031_02290d0c;
    if (var0->unknown_1b94_) {
        if (arg0->commandId_0_ == 2) var0->unknown_1b94_ = 2;
        return;
    }
    if (arg0->commandId_0_ != 0x26) return;
    switch (arg0->unknown_8_) {
    case 5:
        if (var0->unknown_1b96_) func_ov031_022378e4(arg0);
        else func_ov031_0223778c(arg0);
        RequestUSBConnectorSearch_ov031_022375cc();
        break;
    case 4:
        RequestUSBConnectorSearch_ov031_022375cc();
        break;
    default:
        func_020c9be0(arg0);
        break;
    }
}
