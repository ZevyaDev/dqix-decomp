#include <globaldefs.h>

extern "C" int GetHPLevel_ov000_02170c7c(int);

struct Struct_ov000_0217f5e4 { char unknown_0_[0x25]; signed char paletteIndex_25_; char unknown_26_[0x28 - 0x26]; };
struct Struct_ov000_02173954 { char unknown_0_[0x170]; struct Struct_ov000_0217f5e4* pMetatiles_170_; };

// USA: SetPartyMemberPanelDigitPalette_ov000_0217f5e4
extern "C" ARM void SetPartyMemberPanelDigitPalette_ov000_0217f5e4(struct Struct_ov000_02173954* battleUI, int panel) {
    if (panel == 0) return;
    signed char hpLevel = (signed char)GetHPLevel_ov000_02170c7c(panel);
    for (int i = 7; i < 0x11; i++) {
        battleUI->pMetatiles_170_[i].paletteIndex_25_ = hpLevel;
    }
}
