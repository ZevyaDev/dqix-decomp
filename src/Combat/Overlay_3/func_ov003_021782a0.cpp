#include <globaldefs.h>
#include "Input/Input.h"

struct MenuLayout_0207fdcc_2;
struct TextWindow_0207fdcc;
extern "C" struct TextWindow_0207fdcc* FindMenuLayoutWindow_02081da8(struct MenuLayout_0207fdcc_2* menuLayout, int windowId);
extern "C" int IsTextWindowReady_0204c7cc(unsigned char* textWindow);
extern "C" void GetConfirmCancelButtonSpans_ov003_02173f08(char* confirmX, char* cancelX, char* confirmWidth, char* cancelWidth);

// USA: GetShopQuantityTouchChoice_ov003_021782a0
extern "C" ARM int GetShopQuantityTouchChoice_ov003_021782a0(struct MenuLayout_0207fdcc_2* shop) {
    if (g_touchInput.isRepeatValid_ == 0 || g_touchInput.currentReading_.isHeld == 0)
        return 0;

    int touchX, touchY;
    g_touchInput.GetTouchPoint(&touchX, &touchY);
    if (touchY < 0x5d || touchY > 0x6e)
        return 0;

#if defined(jpn)
    if (touchX >= 0x8c && touchX <= 0xb7)
        return 1;
    if (touchX >= 0xc8 && touchX <= 0xf0)
        return -1;
    return 0;
#else
    struct MenuLayout_0207fdcc_2* menuLayout = *(struct MenuLayout_0207fdcc_2**)((char*)shop + 0x89c);
    struct TextWindow_0207fdcc* totalPriceWindow = FindMenuLayoutWindow_02081da8(menuLayout, 10);
    if (!totalPriceWindow)
        return 0;
    if (!IsTextWindowReady_0204c7cc((unsigned char*)totalPriceWindow))
        return 0;

    char confirmX, cancelX, confirmWidth, cancelWidth;
    GetConfirmCancelButtonSpans_ov003_02173f08(&confirmX, &cancelX, &confirmWidth, &cancelWidth);

    short tileX = *(short*)((char*)totalPriceWindow + 0xac);
    short confirmLeft = confirmX + (short)(tileX << 3);
    short cancelLeft = cancelX + (short)(tileX << 3);
    short confirmRight = confirmWidth + confirmLeft;
    short cancelRight = cancelWidth + cancelLeft;

    int pointX = touchX;
    if (pointX >= confirmLeft) {
        if (pointX <= confirmRight)
            return 1;
    }
    if (confirmLeft <= pointX && pointX <= cancelRight)
        return -1;
    return 0;
#endif
}
