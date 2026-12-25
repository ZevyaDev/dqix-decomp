#include <globaldefs.h>

struct Struct_ov031_022114fc_2 { char unknown_0_[0x20]; unsigned int flags_20_; };

// USA: MarkWifiAccountRecordChanged_ov031_02211754
extern "C" ARM void MarkWifiAccountRecordChanged_ov031_02211754(Struct_ov031_022114fc_2 *accountRecord) {
    accountRecord->flags_20_ |= 1;
}
