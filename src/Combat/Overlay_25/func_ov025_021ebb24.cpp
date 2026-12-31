#include <globaldefs.h>

struct Struct_ov025_021ebb24 {
    unsigned int pAction_0_;
    unsigned char entryIndex_4_0_ : 6;
    unsigned char entryKind_4_6_ : 2;
    unsigned char shownListOrder_5_;
    unsigned char flags_6_;
    unsigned char unknown_7_;
    unsigned int elapsedTime_8_;
    unsigned int duration_c_;
    unsigned int effectTime_10_;
    unsigned int firstResultTime_14_;
    unsigned int resultInterval_18_;
    unsigned int unknown_1c_;
    short effectId_20_;
    short soundEffectIndex_22_;
    unsigned int soundEffectTime_24_;
    unsigned int effectPositionFlags_28_;
    short effectTransformFlags_2c_;
    short unknown_2e_;
    short unknown_30_;
    short unknown_32_;
    unsigned char unknown_34_[4];
    unsigned char scaleMode_38_;
    unsigned char offsetMode_39_;
    unsigned char shownResultCount_3a_;
    unsigned char unknown_3b_;
    short resultElapsedTime_3c_;
};

// USA: ResetResultDisplay_ov025_021ebb24
extern "C" ARM void ResetResultDisplay_ov025_021ebb24(struct Struct_ov025_021ebb24* resultDisplay) {
    resultDisplay->pAction_0_ = 0;
    resultDisplay->entryIndex_4_0_ = 0;
    resultDisplay->entryKind_4_6_ = 0;
    resultDisplay->shownListOrder_5_ = 0;
    resultDisplay->elapsedTime_8_ = 0;
    resultDisplay->duration_c_ = 0;
    resultDisplay->effectTime_10_ = 0;
    resultDisplay->firstResultTime_14_ = 0;
    resultDisplay->resultInterval_18_ = 0;
    resultDisplay->unknown_1c_ = 0;
    resultDisplay->effectId_20_ = -1;
    resultDisplay->soundEffectIndex_22_ = -1;
    resultDisplay->soundEffectTime_24_ = 0;
    resultDisplay->flags_6_ = 0;
    resultDisplay->effectPositionFlags_28_ = 0;
    resultDisplay->effectTransformFlags_2c_ = 0;
    resultDisplay->unknown_30_ = 0;
    resultDisplay->unknown_2e_ = 0;
    resultDisplay->scaleMode_38_ = 0;
    resultDisplay->shownResultCount_3a_ = 0;
    resultDisplay->resultElapsedTime_3c_ = 0;
}
