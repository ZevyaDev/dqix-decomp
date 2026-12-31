#include <globaldefs.h>

struct Struct_ov031_0224e5dc_3 { int unknown_0_; int unknown_4_; int step_8_; };
extern Struct_ov031_0224e5dc_3 gAccessPointSettingsScan_ov031_0224e5dc;

// USA: SkipRemainingAccessPointSettingsSearches_ov031_02216698
extern "C" ARM void SkipRemainingAccessPointSettingsSearches_ov031_02216698(void) {
    if (gAccessPointSettingsScan_ov031_0224e5dc.step_8_ == 4)
        gAccessPointSettingsScan_ov031_0224e5dc.step_8_ = 5;
}
