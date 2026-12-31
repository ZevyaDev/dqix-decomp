#include <globaldefs.h>

struct Struct_02043600_2 {
    char unknown_0_[0xae];
    short tileY_ae_;
};

struct Struct_02043600 {
    short unknown_0_, y_2_, width_4_, height_6_;
};

extern "C" void DrawMessageWindowFrameTile_020435a8(int, void*, void*, int);

inline short inline_02043600(const Struct_02043600* arg0) { return arg0->unknown_0_; }


// JPN: DrawMessageWindowFrame_02043600
// USA: DrawMessageWindowFrame_02043600
extern "C" ARM void DrawMessageWindowFrame_02043600(Struct_02043600_2* textWindow, const Struct_02043600* frameRect) {
    if (textWindow == NULL || frameRect == NULL) return;
    short left = inline_02043600(frameRect);
    short top = frameRect->y_2_;
    short right = left + frameRect->width_4_;
    short bottom = top + frameRect->height_6_;
    top -= textWindow->tileY_ae_ * 8;
    bottom -= textWindow->tileY_ae_ * 8;
    right -= 8;
    bottom -= 8;
#if !defined(jpn)
    if (left < 0 || top < 0 || bottom < 0 || right < 0) return;
#endif
    for (short topEdgeX = left + 8; topEdgeX < right; topEdgeX += 8)
        DrawMessageWindowFrameTile_020435a8((int)textWindow, (void*)topEdgeX, (void*)top, 1);
    for (short bottomEdgeX = left + 8; bottomEdgeX < right; bottomEdgeX += 8)
        DrawMessageWindowFrameTile_020435a8((int)textWindow, (void*)bottomEdgeX, (void*)bottom, 6);
    for (short leftEdgeY = top + 8; leftEdgeY < bottom; leftEdgeY += 8)
        DrawMessageWindowFrameTile_020435a8((int)textWindow, (void*)left, (void*)leftEdgeY, 3);
    for (short rightEdgeY = top + 8; rightEdgeY < bottom; rightEdgeY += 8)
        DrawMessageWindowFrameTile_020435a8((int)textWindow, (void*)right, (void*)rightEdgeY, 4);
    DrawMessageWindowFrameTile_020435a8((int)textWindow, (void*)left, (void*)top, 0);
    DrawMessageWindowFrameTile_020435a8((int)textWindow, (void*)right, (void*)top, 2);
    DrawMessageWindowFrameTile_020435a8((int)textWindow, (void*)left, (void*)bottom, 5);
    DrawMessageWindowFrameTile_020435a8((int)textWindow, (void*)right, (void*)bottom, 7);
}

