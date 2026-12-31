#include <globaldefs.h>
#include "Input/Input.h"

struct TextWindowManager_0205d81c;
struct TextWindow_0205d0e0;

extern "C" struct TextWindow_0205d0e0* GetCursorTextWindow_0205d8c4(struct TextWindowManager_0205d81c* windowManager);
extern "C" int IsTextWindowReady_0204c7cc(unsigned char* textWindow);

struct Struct_0205dd08 {
    char unknown_0_[0x98];
    void* pBGLayers_98_;
    void* pTextWindows_9c_;
};

struct Struct_0205dd08_2 {
    char unknown_0_[0xa8];
    short width_a8_;
    short height_aa_;
    short tileX_ac_;
    short tileY_ae_;
    char unknown_b0_[0x15];
    unsigned char flags_c5_;
};

// USA: GetTouchedTextWindowPageStep_0205dd08
extern "C" ARM int GetTouchedTextWindowPageStep_0205dd08(struct Struct_0205dd08* windowManager) {
    struct Struct_0205dd08_2* textWindow;
    int touchX, touchY;
    short left, bottom, right, arrowRowTouchY, arrowTouchX;

    if (windowManager->pBGLayers_98_ == NULL) return 0;
    if (windowManager->pTextWindows_9c_ == NULL) return 0;
    if (g_touchInput.pressed_ == 0) return 0;

    textWindow = (struct Struct_0205dd08_2*)GetCursorTextWindow_0205d8c4((struct TextWindowManager_0205d81c*)windowManager);
    if (textWindow == NULL) return 0;
    if (IsTextWindowReady_0204c7cc((unsigned char*)textWindow) == 0) return 0;
    if ((textWindow->flags_c5_ & 8) == 0) return 0;

    g_touchInput.GetTouchPoint(&touchX, &touchY);

    left = textWindow->tileX_ac_ * 8;
    right = left + (short)(textWindow->width_a8_ * 8);
    bottom = (short)(textWindow->tileY_ae_ * 8) + (short)(textWindow->height_aa_ * 8);
    arrowTouchX = (short)touchX;
    arrowRowTouchY = (short)touchY;

    if (bottom - 12 < arrowRowTouchY && arrowRowTouchY < bottom) {
        if (left < arrowTouchX && arrowTouchX < left + 12) return -1;
        if (right - 12 < arrowTouchX && arrowTouchX < right) return 1;
    }
    return 0;
}
