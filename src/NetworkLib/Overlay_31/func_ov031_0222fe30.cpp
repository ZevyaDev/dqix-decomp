#include <globaldefs.h>

struct Struct_ov031_0222fe30_2 {
    unsigned int attributes_0_;
    unsigned short tileAttributes_4_;
};
struct Struct_ov031_0222fe30 {
    char unknown_0_[0x18];
    Struct_ov031_0222fe30_2* buttonOAMEntries_18_[5];
    Struct_ov031_0222fe30_2* pAutoIPButtonOAMEntry_2c_;
    Struct_ov031_0222fe30_2* pAutoDNSButtonOAMEntry_30_;
};
struct Struct_ov031_02290ca0_11 {
    int unknown_0_;
    int unknown_4_;
    Struct_ov031_0222fe30* pWork_8_;
};
extern Struct_ov031_02290ca0_11 gConnectionSettingsPage_ov031_02290ca0;
extern unsigned char gConnectionSettingsItemSpriteIds_ov031_02248f86[];
extern "C" int func_ov031_022305e8(int);
extern "C" void CopySpriteOAMEntries_ov031_0223bdb0(int, int, void*);

static inline void inline_ov031_0222fe30(Struct_ov031_0222fe30_2* arg0, int arg1, int arg2) {
    arg0->attributes_0_ = (arg0->attributes_0_ & ~(0xffu | 0x1ff0000u)) |
        (arg2 & 0xff) | ((arg1 & 0x1ff) << 16);
}

// USA: SetConnectionSettingsRowButton_ov031_0222fe30
extern "C" ARM void SetConnectionSettingsRowButton_ov031_0222fe30(int buttonKind, int buttonState, int visibleRow) {
    unsigned short buttonXs[5];
    buttonXs[0] = 0xcc;
    buttonXs[1] = 0xc0;
    buttonXs[2] = 0xc0;
    buttonXs[3] = 0x8f;
    buttonXs[4] = 0x8f;
    Struct_ov031_0222fe30_2** buttonEntrySlot = &gConnectionSettingsPage_ov031_02290ca0.pWork_8_->buttonOAMEntries_18_[visibleRow];
    if ((unsigned int)(buttonKind - 1) <= 1) {
        if (func_ov031_022305e8(visibleRow) == 2)
            buttonEntrySlot = &gConnectionSettingsPage_ov031_02290ca0.pWork_8_->pAutoIPButtonOAMEntry_2c_;
        else
            buttonEntrySlot = &gConnectionSettingsPage_ov031_02290ca0.pWork_8_->pAutoDNSButtonOAMEntry_30_;
    }
    unsigned char* stateSpriteIds = gConnectionSettingsItemSpriteIds_ov031_02248f86 + buttonKind * 3;
    int spriteId = stateSpriteIds[buttonState];
    if (spriteId) {
        CopySpriteOAMEntries_ov031_0223bdb0(0, spriteId, *buttonEntrySlot);
        inline_ov031_0222fe30(*buttonEntrySlot, buttonXs[buttonKind], 0);
        (*buttonEntrySlot)->tileAttributes_4_ = ((*buttonEntrySlot)->tileAttributes_4_ & ~0xc00) | 0xc00;
        return;
    }
    inline_ov031_0222fe30(*buttonEntrySlot, 0x100, 0);
}
