#include <globaldefs.h>

struct Struct_02013018 {
    unsigned short id_0_;
    unsigned short flags_2_;
    signed char alpha_4_0_ : 7;
    signed char unknown_4_7_ : 1;
    char unknown_5_;
    unsigned short rotation_6_;
    unsigned int positionX_8_;
    unsigned int positionY_c_;
    unsigned int positionZ_10_;
    unsigned int scaleX_14_;
    unsigned int scaleY_18_;
    unsigned int scaleZ_1c_;
    unsigned int pPlacement_20_;
    unsigned int pResource_24_;
    unsigned int pParent_28_;
    unsigned int pFirstChild_2c_;
    unsigned int pNextSibling_30_;
    unsigned short unknown_34_;
    unsigned short unknown_36_;
    unsigned short currentRotation_38_;
    char unknown_3a_[0x54 - 0x3a];
    unsigned int pObject3D_54_;
    unsigned int lowerMarginX_58_;
    unsigned int lowerMarginY_5c_;
    unsigned int lowerMarginZ_60_;
    unsigned int upperMarginX_64_;
    unsigned int upperMarginY_68_;
    unsigned int upperMarginZ_6c_;
};

// USA: InitBMDJEntry_02013018
extern "C" ARM void InitBMDJEntry_02013018(struct Struct_02013018 *entry) {
    entry->id_0_ = 0xffff;
    entry->flags_2_ = 0;
    entry->alpha_4_0_ = 0x1f;
    entry->unknown_4_7_ = 0;
    entry->pPlacement_20_ = 0;
    entry->pResource_24_ = 0;
    entry->positionX_8_ = 0;
    entry->positionY_c_ = 0;
    entry->positionZ_10_ = 0;
    entry->rotation_6_ = 0;
    entry->scaleX_14_ = 0x1000;
    entry->scaleY_18_ = 0x1000;
    entry->scaleZ_1c_ = 0x1000;
    entry->pParent_28_ = 0;
    entry->pFirstChild_2c_ = 0;
    entry->pNextSibling_30_ = 0;
    entry->pObject3D_54_ = 0;
    entry->unknown_34_ = 0;
    entry->unknown_36_ = 0;
    entry->currentRotation_38_ = 0;
    entry->lowerMarginX_58_ = 0;
    entry->lowerMarginY_5c_ = 0;
    entry->lowerMarginZ_60_ = 0;
    entry->upperMarginX_64_ = 0;
    entry->upperMarginY_68_ = 0;
    entry->upperMarginZ_6c_ = 0;
}
