#include <globaldefs.h>

struct Struct_ov025_021ebb90_6 {
    int pAction_0_;
    unsigned char entryIndexAndKind_4_, shownListOrder_5_, flags_6_;
    int elapsedTime_8_, duration_c_, effectTime_10_, firstResultTime_14_, resultInterval_18_, unknown_1c_;
    short effectId_20_, soundEffectIndex_22_;
    int soundEffectTime_24_, effectPositionFlags_28_;
    unsigned short effectTransformFlags_2c_, unknown_2e_, unknown_30_, unknown_32_, unknown_34_, unknown_36_;
    unsigned char scaleMode_38_, offsetMode_39_, shownResultCount_3a_;
    unsigned short resultElapsedTime_3c_;
};

// USA: CopyResultDisplay_ov025_021ecb90
extern "C" ARM void CopyResultDisplay_ov025_021ecb90(struct Struct_ov025_021ebb90_6* destination, struct Struct_ov025_021ebb90_6* source) {
    destination->pAction_0_ = source->pAction_0_;
    destination->entryIndexAndKind_4_ = source->entryIndexAndKind_4_;
    destination->shownListOrder_5_ = source->shownListOrder_5_;
    destination->flags_6_ = source->flags_6_;
    destination->elapsedTime_8_ = source->elapsedTime_8_;
    destination->duration_c_ = source->duration_c_;
    destination->effectTime_10_ = source->effectTime_10_;
    destination->firstResultTime_14_ = source->firstResultTime_14_;
    destination->resultInterval_18_ = source->resultInterval_18_;
    destination->unknown_1c_ = source->unknown_1c_;
    destination->effectId_20_ = source->effectId_20_;
    destination->soundEffectIndex_22_ = source->soundEffectIndex_22_;
    destination->soundEffectTime_24_ = source->soundEffectTime_24_;
    destination->effectPositionFlags_28_ = source->effectPositionFlags_28_;
    destination->effectTransformFlags_2c_ = source->effectTransformFlags_2c_;
    destination->unknown_2e_ = source->unknown_2e_;
    destination->unknown_30_ = source->unknown_30_;
    destination->unknown_32_ = source->unknown_32_;
    destination->unknown_34_ = source->unknown_34_;
    destination->unknown_36_ = source->unknown_36_;
    destination->scaleMode_38_ = source->scaleMode_38_;
    destination->offsetMode_39_ = source->offsetMode_39_;
    destination->shownResultCount_3a_ = source->shownResultCount_3a_;
    destination->resultElapsedTime_3c_ = source->resultElapsedTime_3c_;
}
