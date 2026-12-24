#include <globaldefs.h>

struct Struct_ov031_02235c98 { unsigned char unknown_0_[0x4f6]; unsigned char isAutoDNSAddress_4f6_; };
extern Struct_ov031_02235c98* gConnectionSettings_ov031_02290cfc;

// USA: func_ov031_02235c98
extern "C" ARM void func_ov031_02235c98(unsigned char arg0) {
    gConnectionSettings_ov031_02290cfc->isAutoDNSAddress_4f6_ = arg0;
}
