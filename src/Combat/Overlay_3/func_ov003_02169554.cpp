#include <globaldefs.h>
#include "Input/Input.h"
#if defined(jpn)
enum { Enum_ov003_02169554_228 = 0xe0 };
#else
enum { Enum_ov003_02169554_228 = 0xe4 };
#endif

extern "C" int HitTestCursorWindowTouch_0205d97c(void*);

// USA: IsBankMenuCancelPressed_ov003_02169554
extern "C" ARM int IsBankMenuCancelPressed_ov003_02169554(void* bank) {
    int isCancelKeyPressed = g_keyManager.TestKeysPressed(2);
    int isTouchedOutside = HitTestCursorWindowTouch_0205d97c((char*)bank + Enum_ov003_02169554_228) == 2;
    return (isCancelKeyPressed | isTouchedOutside) != 0;
}
