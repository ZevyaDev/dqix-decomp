#include <globaldefs.h>

extern "C" int IsTouchHeldInRect_ov031_0223d414(void* rect);
extern "C" int ReadTouchPosition_ov031_0223d69c(void* position);
extern "C" void StopWifiSetupSoundEffect_ov031_022368e0(void);
extern "C" void UpdateScrollBarDragSound_ov031_02235488(int thumbOffset);
extern "C" void MoveScrollBarThumb_ov031_02235744(int thumbOffset);

extern int gFullScreenTouchRect_ov031_022493b8;
extern unsigned char gScrollBarThumbHeights_ov031_022491f4[];

struct Struct_ov031_022353b8 {
    char unknown_0_[0x10];
    unsigned short x_10_;
    char unknown_12_[0x16 - 0x12];
    unsigned short dragStartTouchY_16_;
    unsigned char dragStartThumbOffset_18_;
    unsigned char trackHeight_19_;
    char unknown_1a_;
    unsigned char thumbSizeIndex_1b_;
    unsigned char heldPart_1c_;
    unsigned char event_1d_;
};

extern Struct_ov031_022353b8* gScrollBar_ov031_02290cf4;

// USA: DragScrollBarThumb_ov031_022353b8
extern "C" ARM void DragScrollBarThumb_ov031_022353b8(void) {
    unsigned short touchPosition[2];

    if (!IsTouchHeldInRect_ov031_0223d414(&gFullScreenTouchRect_ov031_022493b8)) {
        goto fail;
    }

    ReadTouchPosition_ov031_0223d69c(touchPosition);

    {
        Struct_ov031_022353b8* scrollBar = gScrollBar_ov031_02290cf4;
        if (touchPosition[0] < scrollBar->x_10_ - 0x1e) {
            goto fail;
        }

        int dragDistance = touchPosition[1] - scrollBar->dragStartTouchY_16_;
        int thumbOffset = scrollBar->dragStartThumbOffset_18_ + dragDistance;
        if (thumbOffset < 0) {
            thumbOffset = 0;
        } else {
            unsigned char thumbHeight = gScrollBarThumbHeights_ov031_022491f4[scrollBar->thumbSizeIndex_1b_];
            int maxThumbOffset = scrollBar->trackHeight_19_ - thumbHeight;
            if (thumbOffset >= maxThumbOffset) thumbOffset = maxThumbOffset;
        }

        UpdateScrollBarDragSound_ov031_02235488(thumbOffset);
        MoveScrollBarThumb_ov031_02235744(thumbOffset);
        gScrollBar_ov031_02290cf4->event_1d_ = 2;
        return;
    }

fail:
    StopWifiSetupSoundEffect_ov031_022368e0();
    gScrollBar_ov031_02290cf4->heldPart_1c_ = 0;
    gScrollBar_ov031_02290cf4->event_1d_ = 3;
}
