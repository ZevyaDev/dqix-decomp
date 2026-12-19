#include <globaldefs.h>
#include "Input/Input.h"

// USA: IsKrakPotAnyInputPressed_ov006_02158c70
extern "C" ARM int IsKrakPotAnyInputPressed_ov006_02158c70() {
    int isPressed = 0;
    int var1 = g_touchInput.pressed_;
    if (g_keyManager.TestKeysPressed(0x7f3) || var1) {
        isPressed = 1;
    }
    return isPressed;
}
