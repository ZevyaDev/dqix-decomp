#include <globaldefs.h>

struct Struct_ov027_021dd038 {
    char unknown_0_[0xc];
    unsigned short sessionId_c_;
};

struct Struct_ov027_021e33e0_17 {
    char unknown_0_[0x8];
    Struct_ov027_021dd038* pWirelessWork_8_;
};

extern Struct_ov027_021e33e0_17 gMultibootWireless_ov027_021e33e0;

// USA: GetMultibootSessionID_ov027_021dd038
extern "C" ARM unsigned short GetMultibootSessionID_ov027_021dd038(void) {
    return gMultibootWireless_ov027_021e33e0.pWirelessWork_8_->sessionId_c_;
}
