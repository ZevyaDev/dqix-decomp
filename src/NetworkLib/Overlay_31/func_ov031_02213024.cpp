#include <globaldefs.h>

struct Struct_ov031_02213024 { unsigned char unknown_0_[0x17]; unsigned char accessPointInfoNumber_17_; };
struct Struct_ov031_0224e5c4_3 { unsigned char unknown_0_[0xc]; Struct_ov031_02213024* pConnectionControl_c_; };
extern Struct_ov031_0224e5c4_3 gWifiConnectionBuffers_ov031_0224e5c4;
extern "C" ARM int GetWifiConnectionStep_ov031_022134b0(void);

// USA: GetAccessPointInfoNumber_ov031_02213024
extern "C" ARM int GetAccessPointInfoNumber_ov031_02213024(void) {
    unsigned char accessPointInfoNumber = 0xff;
    unsigned int connectionStep = GetWifiConnectionStep_ov031_022134b0();
    if (connectionStep >= 0xa && connectionStep <= 0x10) {
        accessPointInfoNumber = gWifiConnectionBuffers_ov031_0224e5c4.pConnectionControl_c_->accessPointInfoNumber_17_;
    }
    return accessPointInfoNumber;
}
