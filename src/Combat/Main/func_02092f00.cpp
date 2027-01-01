#include <globaldefs.h>
#include "Resource/FontBankLoader.h"

struct Struct_02092f00 {
    char unknown_0_[0x36];
    unsigned char fontReloadStep_36_;
    unsigned char flags_37_;
};

// USA: UpdateCallToArmsFontReload_02092f00
extern "C" ARM void UpdateCallToArmsFontReload_02092f00(struct Struct_02092f00* callToArms) {
    unsigned char flags = callToArms->flags_37_;
    if (flags & 8) return;
    if (!(flags & 4)) return;
    FontLoader_0208cb08* fontLoader = GetFontLoader_02094a00();
    if (callToArms->fontReloadStep_36_ == 0) {
        ClearLoadedFontSetForSize_02094b3c(fontLoader, 0xa);
        RequestSingleFontLoad_02094b30(fontLoader, 0x1f8, 0);
        callToArms->fontReloadStep_36_ = callToArms->fontReloadStep_36_ + 1;
        return;
    }
    if (callToArms->fontReloadStep_36_ != 1) return;
    if (UpdateFontLoad_02094b4c(fontLoader)) {
        callToArms->flags_37_ = callToArms->flags_37_ & ~4;
        callToArms->fontReloadStep_36_ = 0;
    }
}
