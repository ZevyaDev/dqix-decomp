#include <globaldefs.h>

struct Struct_ov031_02235744 {
    void* pThumbSprite_0_;
    char unknown_4_[0xc];
    unsigned short x_10_;
    unsigned short y_12_;
    char unknown_14_[6];
    unsigned char thumbOffset_1a_;
};
extern Struct_ov031_02235744* gScrollBar_ov031_02290cf4;
extern "C" void SetSpritePosition_ov031_0223bbd8(void*, int, int, int);

// USA: MoveScrollBarThumb_ov031_02235744
extern "C" ARM void MoveScrollBarThumb_ov031_02235744(int thumbOffset) {
    Struct_ov031_02235744* scrollBar = gScrollBar_ov031_02290cf4;
    SetSpritePosition_ov031_0223bbd8(scrollBar->pThumbSprite_0_, -1, scrollBar->x_10_, thumbOffset + scrollBar->y_12_);
    gScrollBar_ov031_02290cf4->thumbOffset_1a_ = (unsigned char)thumbOffset;
}
