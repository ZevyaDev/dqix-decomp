#include <globaldefs.h>

struct Struct_ov025_021ed110_2 {
    char unknown_0_[0x4];
    unsigned short minEffectHeight_4_;
};

struct Struct_ov025_021ed110 {
    char unknown_0_[0x300];
    Struct_ov025_021ed110_2 unknown_300_;

    Struct_ov025_021ed110_2* inline_ov025_021ed110() { return &unknown_300_; }
};

// USA: SetResultDisplayMinEffectHeight_ov025_021ed110
extern "C" ARM void SetResultDisplayMinEffectHeight_ov025_021ed110(Struct_ov025_021ed110* resultDisplays, int minEffectHeight) {
    resultDisplays->inline_ov025_021ed110()->minEffectHeight_4_ = minEffectHeight;
}
