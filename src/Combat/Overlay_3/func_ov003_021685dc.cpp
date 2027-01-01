#include <globaldefs.h>
#include "Resource/FontBankLoader.h"

#if defined(jpn)
enum { Enum_ov003_021685dc_1444 = 0x5a0 };
#else
enum { Enum_ov003_021685dc_1444 = 0x5a4 };
#endif

struct Struct_ov003_021685dc { char unknown_0_[Enum_ov003_021685dc_1444]; unsigned char isFontLoading_5a4_; unsigned char fontLoadStep_5a5_; };

// USA: UpdateBankFontLoad_ov003_021685dc
extern "C" ARM void UpdateBankFontLoad_ov003_021685dc(Struct_ov003_021685dc* bank) {
    if (bank->isFontLoading_5a4_ == 0) return;
    if (bank->fontLoadStep_5a5_ == 0) {
        FontLoader_0208cb08* fontLoader = GetFontLoader_02094a00();
        RequestFontLoad_02094b34(fontLoader, 0x1f5, 0x66, 0, 0);
        bank->fontLoadStep_5a5_ = bank->fontLoadStep_5a5_ + 1;
    } else if (bank->fontLoadStep_5a5_ == 1) {
        if (UpdateFontLoad_02094b4c(GetFontLoader_02094a00()) != 0) {
            bank->isFontLoading_5a4_ = 0;
            bank->fontLoadStep_5a5_ = 0;
        }
    }
}
