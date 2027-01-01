#include <globaldefs.h>

struct Struct_ov003_0215ec90_2 {
    char unknown_0_[4];
    int pLabel_4_;
    int pShiftedLabel_8_;
    char unknown_c_[3];
    unsigned char unknown_f_;
};

struct FontGlyph_0204254c {
    char unknown_0_[4];
    signed char width_4_;
};

struct Struct_ov003_0215ec90 {
    struct Struct_ov003_0215ec90_2* pSelectedKey_0_;
    char unknown_4_[4];
    char* pText_8_;
    int textWidthLimit_c_;
    char unknown_10_[4];
    int textLengthLimit_14_;
    char unknown_18_[0x1e - 0x18];
    unsigned char activeLayout_1e_;
    unsigned char font_1f_;
    unsigned char isShiftOn_20_;
};

extern "C" void __clear(void* arg0, int arg1);
extern "C" int FindFontGlyphIndex_020424e4(int text, int font);
extern "C" int func_020426bc(void* text, void* outGlyphIndices, int font);
extern "C" void func_02042764(void* arg0, void* arg1, int arg2);
extern "C" int GetTextWidth_020420e8(void* text, int font);
extern "C" struct FontGlyph_0204254c* FindFontGlyph_0204254c(int text, int font);

extern unsigned char gKeyboardShiftedLabelLayouts_ov003_0217f3b0[];

// USA: TypeSelectedKeyboardCharacter_ov003_0215ec90
extern "C" ARM int TypeSelectedKeyboardCharacter_ov003_0215ec90(struct Struct_ov003_0215ec90* keyboard) {
    unsigned char glyphIndices[0x100];
    unsigned char measuredText[0x100];
    unsigned char* currentGlyphIndex;
    int keyCharacter;
    int keyGlyphIndex;
    struct FontGlyph_0204254c* glyph;
    int textWidth;
    int i;
    int characterCount;
    char* text;
    int textWidthLimit;
    int font;
    int textLengthLimit;
    struct Struct_ov003_0215ec90_2* selectedKey = keyboard->pSelectedKey_0_;
    if (selectedKey != 0) {
        if (selectedKey->unknown_f_ != 0) {
            return 0xd;
        }

        font = keyboard->font_1f_;
        text = keyboard->pText_8_;
        keyCharacter = selectedKey->pLabel_4_;
        if (gKeyboardShiftedLabelLayouts_ov003_0217f3b0[keyboard->isShiftOn_20_] == keyboard->activeLayout_1e_) {
            keyCharacter = selectedKey->pShiftedLabel_8_;
        }
        textWidthLimit = keyboard->textWidthLimit_c_;
        textLengthLimit = keyboard->textLengthLimit_14_;

        __clear(glyphIndices, 0x100);
        keyGlyphIndex = FindFontGlyphIndex_020424e4(keyCharacter, font);
        characterCount = func_020426bc(text, glyphIndices, font);
        currentGlyphIndex = glyphIndices;
        for (i = 0; i < textLengthLimit; i++, currentGlyphIndex++) {
            if (i == textLengthLimit - 1) {
                unsigned char previousGlyphIndex = *currentGlyphIndex;
                *currentGlyphIndex = keyGlyphIndex;
                if (textWidthLimit != 0) {
                    __clear(measuredText, 0x100);
                    func_02042764(glyphIndices, measuredText, font);
                    if (textWidthLimit < GetTextWidth_020420e8(measuredText, 0)) {
                        *currentGlyphIndex = previousGlyphIndex;
                        break;
                    }
                }
                func_02042764(glyphIndices, text, font);
                keyboard->isShiftOn_20_ = 0;
                return (textLengthLimit <= characterCount + 1) ? 3 : 2;
            }
            if (*currentGlyphIndex == 0) {
                if (textWidthLimit != 0) {
                    textWidth = GetTextWidth_020420e8(text, 0);
                    glyph = FindFontGlyph_0204254c(keyCharacter, 0);
                    if (glyph != 0) {
                        textWidth += glyph->width_4_ + 1;
                    }
                    if (textWidthLimit < textWidth) {
                        break;
                    }
                }
                *currentGlyphIndex = keyGlyphIndex;
                func_02042764(glyphIndices, text, font);
                keyboard->isShiftOn_20_ = 0;
                return (textLengthLimit <= characterCount + 1) ? 3 : 2;
            }
        }
    }
    return 0;
}
