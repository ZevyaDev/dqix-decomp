#include <globaldefs.h>
#include "Input/Input.h"

struct MenuLayout_0207fdcc_2;

struct Struct_ov017_021aa59c_6 {
    char unknown_0_[0x18];
    struct MenuLayout_0207fdcc_2* pMenuLayout_18_;
};

extern "C" int IsPointInMenuLayoutWindow_02080d54(struct MenuLayout_0207fdcc_2* menuLayout, int windowId, int x, int y);

// USA: IsDeadPartyMenuCancelPressed_ov017_021ab1a4
extern "C" ARM int IsDeadPartyMenuCancelPressed_ov017_021ab1a4(struct Struct_ov017_021aa59c_6* task) {
    int isCancelled = 0;
    if (g_keyManager.TestKeysPressed(0x2)) {
        isCancelled = 1;
    }
    if (g_touchInput.pressed_ != 0) {
        int touchX, touchY;
        g_touchInput.GetTouchPoint(&touchX, &touchY);
        if (!IsPointInMenuLayoutWindow_02080d54(task->pMenuLayout_18_, 0, (short)touchX, (short)touchY)) {
            if (!IsPointInMenuLayoutWindow_02080d54(task->pMenuLayout_18_, 1, (short)touchX, (short)touchY)) {
                isCancelled = 1;
            }
        }
    }
    return isCancelled;
}
