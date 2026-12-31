#include <globaldefs.h>
#include "Input/Input.h"

// USA: GetShopQuantityTouchDelta_ov003_02178218
extern "C" ARM int GetShopQuantityTouchDelta_ov003_02178218(void) {
    if (g_touchInput.isRepeatValid_ == 0 || g_touchInput.currentReading_.isHeld == 0) {
        return 0;
    }
    int touchX, touchY;
    g_touchInput.GetTouchPoint(&touchX, &touchY);
    if (touchX < 0x94 || touchX > 0xa7) {
        return 0;
    }
    if (touchY >= 0x24 && touchY <= 0x2d) return 1;
    if (touchY >= 0x30 && touchY <= 0x39) return -1;
    return 0;
}
