#include <globaldefs.h>
#include "Input/Input.h"
#if defined(jpn)
enum { Enum_ov003_0216950c_228 = 0xe0 };
#else
enum { Enum_ov003_0216950c_228 = 0xe4 };
#endif

struct TextWindowManager_0205da38;
extern "C" int IsEntryTouchedAgain_0205da38(struct TextWindowManager_0205da38* windowManager, int arg1);

// USA: IsBankMenuConfirmPressed_ov003_0216950c
extern "C" ARM int IsBankMenuConfirmPressed_ov003_0216950c(void* bank) {
    char* bankBytes = (char*)bank;
    int isEntryTouchedAgain = IsEntryTouchedAgain_0205da38((struct TextWindowManager_0205da38*)(bankBytes + Enum_ov003_0216950c_228), 0x14);
    int isAPressed = g_keyManager.TestKeysPressed(0x1);
    int isXPressed = g_keyManager.TestKeysPressed(0x400);
    if ((isAPressed | isXPressed | isEntryTouchedAgain) != 0) {
        return 1;
    }
    return 0;
}
