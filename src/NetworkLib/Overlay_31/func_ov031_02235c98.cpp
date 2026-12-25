#include <globaldefs.h>

struct Struct_ov031_02235c98 { unsigned char unknown_0_[0x4f6]; unsigned char isAutoDNSAddress_4f6_; };
extern Struct_ov031_02235c98* gConnectionSettings_ov031_02290cfc;

// USA: SetAutoDNSAddress_ov031_02235c98
extern "C" ARM void SetAutoDNSAddress_ov031_02235c98(unsigned char isAutoDNSAddress) {
    gConnectionSettings_ov031_02290cfc->isAutoDNSAddress_4f6_ = isAutoDNSAddress;
}
