#include <globaldefs.h>

struct Struct_ov031_02290ca0_26 {
    unsigned char unknown_0_;
    unsigned char isOpenedFromSetupMethodPage_1_;
};
extern struct Struct_ov031_02290ca0_26 gConnectionSettingsPage_ov031_02290ca0;

// USA: SetConnectionSettingsPageOpener_ov031_02230ef0
extern "C" ARM void SetConnectionSettingsPageOpener_ov031_02230ef0(unsigned char isOpenedFromSetupMethodPage) {
    gConnectionSettingsPage_ov031_02290ca0.isOpenedFromSetupMethodPage_1_ = isOpenedFromSetupMethodPage;
}
