#include <globaldefs.h>

struct Struct_ov031_02235c84 { unsigned char unknown_0_[0x4f5]; unsigned char isAutoIPAddress_4f5_; };
extern Struct_ov031_02235c84* gConnectionSettings_ov031_02290cfc;

// USA: func_ov031_02235c84
extern "C" ARM void func_ov031_02235c84(unsigned char arg0) {
    gConnectionSettings_ov031_02290cfc->isAutoIPAddress_4f5_ = arg0;
}
