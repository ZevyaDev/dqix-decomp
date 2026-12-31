#include <globaldefs.h>
#include "Resource/FontBankLoader.h"

struct Struct_ov003_0217ce3c { char unknown_0_[0x6]; signed char fontLoadStep_6_; char unknown_7_; unsigned short flags_8_; };

// USA: UpdateRoomSelectMenuFontLoad_ov003_0217dc94
extern "C" ARM void UpdateRoomSelectMenuFontLoad_ov003_0217dc94(Struct_ov003_0217ce3c* roomSelectMenu) {
    if ((roomSelectMenu->flags_8_ & 1) == 0) return;
    if (roomSelectMenu->fontLoadStep_6_ == 0) {
        FontLoader_0208cb08* fontLoader = GetFontLoader_02094a00();
        RequestFontLoad_02094b34(fontLoader, 0x1f5, 0x66, 0, 0);
        roomSelectMenu->fontLoadStep_6_ = 1;
    } else if (roomSelectMenu->fontLoadStep_6_ == 1) {
        if (UpdateFontLoad_02094b4c(GetFontLoader_02094a00()) != 0) {
            roomSelectMenu->flags_8_ = roomSelectMenu->flags_8_ & ~1;
            roomSelectMenu->fontLoadStep_6_ = -1;
        }
    }
}
