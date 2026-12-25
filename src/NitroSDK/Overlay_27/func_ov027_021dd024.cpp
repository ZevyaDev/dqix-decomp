#include <globaldefs.h>

struct Struct_ov027_021dd024 {
    unsigned char unknown_0_[8];
    unsigned int gameId_8_;
};

struct Struct_ov027_021e33e0_16 {
    unsigned char unknown_0_[8];
    Struct_ov027_021dd024* pWirelessWork_8_;
};

extern Struct_ov027_021e33e0_16 gMultibootWireless_ov027_021e33e0;

// USA: GetMultibootGameID_ov027_021dd024
extern "C" ARM unsigned int GetMultibootGameID_ov027_021dd024(void) {
    return gMultibootWireless_ov027_021e33e0.pWirelessWork_8_->gameId_8_;
}
