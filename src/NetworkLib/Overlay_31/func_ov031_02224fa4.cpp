#include <globaldefs.h>

struct Struct_ov031_02224fa4 {
    unsigned int attributes_0_;
    unsigned short tileAttributes_4_;
    unsigned short unknown_6_;
};

extern Struct_ov031_02224fa4** gKeyboard_ov031_02250bfc;
extern const unsigned char gKeyboardKeyPaletteIndices_ov031_022489ac[];
extern unsigned char gKeyboardButtonPaletteIndices_ov031_022489b0[];

extern "C" void SetSpriteModeAndPalette_ov031_0223bb58(void* sprite, int entryIndex, int objMode, int paletteIndex);

// USA: SetKeyboardKeyHighlight_ov031_02224fa4
extern "C" ARM void SetKeyboardKeyHighlight_ov031_02224fa4(int keyIndex, int isHighlighted) {
    if (keyIndex < 0) return;
    if (keyIndex < 0x2f) {
        unsigned char keyPaletteIndex = gKeyboardKeyPaletteIndices_ov031_022489ac[isHighlighted];
        Struct_ov031_02224fa4* keySprite = *(Struct_ov031_02224fa4**)((char*)gKeyboard_ov031_02250bfc + keyIndex * 4 + 0x30);
        keySprite->attributes_0_ &= ~0xc00;
        keySprite->tileAttributes_4_ = (keySprite->tileAttributes_4_ & ~0xf000) | (keyPaletteIndex << 12);
        return;
    }
    int specialKeyIndex = keyIndex - 0x2f;
    if (specialKeyIndex < 4) {
        unsigned char specialKeyPaletteIndex = gKeyboardKeyPaletteIndices_ov031_022489ac[isHighlighted];
        Struct_ov031_02224fa4* specialKeySprite = *(Struct_ov031_02224fa4**)((char*)gKeyboard_ov031_02250bfc + specialKeyIndex * 4 + 0xec);
        specialKeySprite->attributes_0_ &= ~0xc00;
        specialKeySprite->tileAttributes_4_ = (specialKeySprite->tileAttributes_4_ & ~0xf000) | (specialKeyPaletteIndex << 12);
        return;
    }
    unsigned char buttonPaletteIndex = gKeyboardButtonPaletteIndices_ov031_022489b0[isHighlighted];
    SetSpriteModeAndPalette_ov031_0223bb58(*(Struct_ov031_02224fa4**)((char*)gKeyboard_ov031_02250bfc + (keyIndex - 0x33) * 4 + 0xfc), -1, 0, buttonPaletteIndex);
}
