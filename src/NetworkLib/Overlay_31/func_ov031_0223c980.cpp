#include <globaldefs.h>

struct Struct_ov031_0223c980_2 {
    unsigned char unknown_0_;
    unsigned char unknown_1_;
    unsigned short unknown_2_;
    signed char unknown_4_;
    unsigned char unknown_5_;
    unsigned char unknown_6_;
    unsigned char textDirection_7_;
};
struct Struct_ov031_0223c980 {
    unsigned char unknown_0_[8];
    Struct_ov031_0223c980_2* unknown_8_;
};
struct Struct_ov031_0223c980_3 {
    Struct_ov031_0223c980* unknown_0_;
};
struct Struct_ov031_0223c980_4 {
    void* unknown_0_;
    Struct_ov031_0223c980_3* pFont_4_;
    int unknown_8_;
    int unknown_c_;
};
struct Struct_ov031_0223c980_5 {
    char unknown_0_[0x18];
    Struct_ov031_0223c980_4 unknown_18_;
};
struct TextDirection_ov031_0223c980_6 { signed char stepX_0_, stepY_1_; };

extern "C" void func_020b26e8(Struct_ov031_0223c980_4* arg0, int arg1, int arg2, int arg3, int arg4, int arg5, int arg6, const char* arg7, TextDirection_ov031_0223c980_6 arg8);

// USA: DrawTextInBox_ov031_0223c980
extern "C" ARM void DrawTextInBox_ov031_0223c980(Struct_ov031_0223c980_5* textLayer, int x, int y, int width, int height, int color, int drawFlags, const char* text) {
    Struct_ov031_0223c980_3* font = textLayer->unknown_18_.pFont_4_;
    TextDirection_ov031_0223c980_6 direction = {0, 0};
    switch (font->unknown_0_->unknown_8_->textDirection_7_) {
    case 0:
    case 7:
        direction.stepX_0_ = 1;
        break;
    case 1:
    case 2:
        direction.stepY_1_ = 1;
        break;
    case 3:
    case 4:
        direction.stepX_0_ = -1;
        break;
    case 5:
    case 6:
        direction.stepY_1_ = -1;
        break;
    }
    func_020b26e8(&textLayer->unknown_18_, x, y, width, height, color, drawFlags, text, direction);
}
