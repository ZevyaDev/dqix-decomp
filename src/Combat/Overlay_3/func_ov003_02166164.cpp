#include <globaldefs.h>

#if defined(jpn)
struct Struct_ov003_02166164 { char unknown_0_[0x228]; int flags_400_; };
#else
struct Struct_ov003_02166164 { char unknown_0_[0x400]; int flags_400_; };
#endif
struct Struct_ov003_02165c9c_5 { char unknown_0_[0x64]; Struct_ov003_02166164 unknown_64_; };

// USA: SetPattyMenuFlags_ov003_02166164
extern "C" ARM void SetPattyMenuFlags_ov003_02166164(Struct_ov003_02165c9c_5* pattyMenu, int isSet, int mask) {
    if (isSet) {
        pattyMenu->unknown_64_.flags_400_ |= mask;
    } else {
        pattyMenu->unknown_64_.flags_400_ &= ~mask;
    }
}
