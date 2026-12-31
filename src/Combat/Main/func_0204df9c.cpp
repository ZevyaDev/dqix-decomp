#include <globaldefs.h>

struct Canvas_020200c0_4 { int pCharacterData_0_; int pRects_4_; unsigned char rectCount_8_; };
struct Struct_0204df9c { int characterOffset_0_; short x_4_; short y_6_; short width_8_; short height_a_; };

struct Struct_0204df9c_2 {
    char unknown_0_[8];
    int pCharacterData_8_;
    char unknown_c_[0xa8 - 0xc];
    short width_a8_;
    short height_aa_;
};

extern "C" void InitCanvas_0205b20c(struct Canvas_020200c0_4* canvas);
extern "C" void SetCanvasCharacterData_0205b220(void* canvas, int characterData);
extern "C" void SetCanvasRects_0205b228(void* canvas, int rects, unsigned char rectCount);
extern "C" void DrawCanvasGlyph_0205b36c(void* canvas, short glyph, int x, int y, unsigned char colorOrFontSize, unsigned char fontOrColor);

// USA: DrawTextWindowGlyph_0204df9c
extern "C" ARM void DrawTextWindowGlyph_0204df9c(Struct_0204df9c_2* textWindow, short glyph, int x, int y, unsigned char color, unsigned char fontSize) {
    if (glyph == 0) return;
    Struct_0204df9c rect;
    rect.characterOffset_0_ = 0;
    rect.x_4_ = 0;
    rect.y_6_ = 0;
    rect.width_8_ = 0;
    rect.height_a_ = 0;
    rect.width_8_ = textWindow->width_a8_ << 3;
    rect.height_a_ = textWindow->height_aa_ << 3;
    Canvas_020200c0_4 canvas;
    InitCanvas_0205b20c(&canvas);
    SetCanvasCharacterData_0205b220(&canvas, textWindow->pCharacterData_8_);
    SetCanvasRects_0205b228(&canvas, (int)&rect, 1);
    DrawCanvasGlyph_0205b36c(&canvas, glyph, x, y, color, fontSize);
}
