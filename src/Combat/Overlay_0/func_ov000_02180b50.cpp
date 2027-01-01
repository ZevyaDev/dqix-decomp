#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0x84
#define REGION_OFFSET_1 0x85
#else
#define REGION_OFFSET_0 0x80
#define REGION_OFFSET_1 0x81
#endif


struct Struct_ov000_021735d0_5 {
    char unknown_0_[0x930];
    int metatileSlideX_930_;
    int metatileSlideStep_934_;
    int unknown_938_;
    char unknown_93c_[0x94c - 0x93c];
    int ticks_94c_;
};

// USA: SlideCoOpDeGracePrompt_ov000_02180b50
extern "C" ARM void SlideCoOpDeGracePrompt_ov000_02180b50(struct Struct_ov000_021735d0_5* battleUI) {
    if (battleUI->metatileSlideStep_934_ == 0) {
        battleUI->metatileSlideX_930_ = 0x180;
        battleUI->unknown_938_ = 0;
        battleUI->metatileSlideStep_934_ = 1;
        return;
    }
    if (battleUI->metatileSlideStep_934_ != 1) return;
    int slideX = battleUI->metatileSlideX_930_ - battleUI->ticks_94c_ * 3;
    battleUI->metatileSlideX_930_ = slideX;
    if (slideX <= REGION_OFFSET_0) {
        slideX = REGION_OFFSET_0;
        battleUI->metatileSlideX_930_ = slideX;
        battleUI->metatileSlideStep_934_ = slideX - REGION_OFFSET_1;
    }
}
