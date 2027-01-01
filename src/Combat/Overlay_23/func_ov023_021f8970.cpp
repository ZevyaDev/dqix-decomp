#include <globaldefs.h>
#include "Input/Input.h"

struct Struct_ov023_021f8970 {
    char unknown_0_[0xc8];
    short width_c8_;
    short height_ca_;
    short tileX_cc_;
    short tileY_ce_;
};

// USA: IsMenuWindowTouched_ov023_021f8970
extern "C" ARM int IsMenuWindowTouched_ov023_021f8970(struct Struct_ov023_021f8970* window) {
    short tileX = window->tileX_cc_;
    short tileY = window->tileY_ce_;
    short width = window->width_c8_;
    short height = window->height_ca_;
    int touchX, touchY;
    g_touchInput.GetTouchPoint(&touchX, &touchY);
    if ((short)(tileX << 3) > touchX) goto fail;
    short left = (short)(tileX << 3);
    short pixelWidth = (short)(width << 3);
    int right = left + pixelWidth;
    if (touchX >= right) goto fail;
    if ((short)(tileY << 3) > touchY) goto fail;
    short top = (short)(tileY << 3);
    short pixelHeight = (short)(height << 3);
    int bottom = top + pixelHeight;
    if (touchY < bottom) return 1;
fail:
    return 0;
}
