#include <globaldefs.h>

struct Struct_ov025_021ebb24 {
    unsigned int pAction_0_;
    unsigned char actorOrTargetIndex_4_0_ : 6;
    unsigned char actorOrTargetKind_4_6_ : 2;
    unsigned char shownResultListIndex_5_;
    unsigned char flags_6_;
    unsigned char unknown_7_;
    unsigned int elapsedMs_8_;
    unsigned int durationMs_c_;
    unsigned int effectTimeMs_10_;
    unsigned int popupStartMs_14_;
    unsigned int popupIntervalMs_18_;
    unsigned int unknown_1c_;
    short effectId_20_;
    short soundEffectIndex_22_;
    unsigned int soundTimeMs_24_;
    unsigned int effectPositionFlags_28_;
    short effectAdjustFlags_2c_;
    short unknown_2e_;
    short unknown_30_;
    short unknown_32_;
    unsigned char unknown_34_[4];
    unsigned char effectScaleMode_38_;
    unsigned char unknown_39_;
    unsigned char shownPopupCount_3a_;
    unsigned char unknown_3b_;
    short popupElapsedMs_3c_;
};

// USA: func_ov025_021ebb24
extern "C" ARM void func_ov025_021ebb24(struct Struct_ov025_021ebb24* arg0) {
    arg0->pAction_0_ = 0;
    arg0->actorOrTargetIndex_4_0_ = 0;
    arg0->actorOrTargetKind_4_6_ = 0;
    arg0->shownResultListIndex_5_ = 0;
    arg0->elapsedMs_8_ = 0;
    arg0->durationMs_c_ = 0;
    arg0->effectTimeMs_10_ = 0;
    arg0->popupStartMs_14_ = 0;
    arg0->popupIntervalMs_18_ = 0;
    arg0->unknown_1c_ = 0;
    arg0->effectId_20_ = -1;
    arg0->soundEffectIndex_22_ = -1;
    arg0->soundTimeMs_24_ = 0;
    arg0->flags_6_ = 0;
    arg0->effectPositionFlags_28_ = 0;
    arg0->effectAdjustFlags_2c_ = 0;
    arg0->unknown_30_ = 0;
    arg0->unknown_2e_ = 0;
    arg0->effectScaleMode_38_ = 0;
    arg0->shownPopupCount_3a_ = 0;
    arg0->popupElapsedMs_3c_ = 0;
}
