#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Input/Input.h"

#if defined(jpn)
enum { Enum_ov003_02160a68_804 = 0x20c };
enum { Enum_ov003_02160a68_912 = 0x278 };
enum { Enum_ov003_02160a68_808 = 0x210 };
enum { Enum_ov003_02160a68_1160 = 0x2b0 };
enum { Enum_ov003_02160a68_916 = 0x27c };
#else
enum { Enum_ov003_02160a68_804 = 0x324 };
enum { Enum_ov003_02160a68_912 = 0x390 };
enum { Enum_ov003_02160a68_808 = 0x328 };
enum { Enum_ov003_02160a68_1160 = 0x488 };
enum { Enum_ov003_02160a68_916 = 0x394 };
#endif

extern "C" int GetResources_0200fb8c(int* gameState);
extern "C" int IsInputCooldownOver_ov017_021a4e70(unsigned char* gameResources);

struct YesNoWindow_020e28dc;
extern "C" int IsYesNoWindowOpen_020e28dc(struct YesNoWindow_020e28dc* yesNoWindow);
extern "C" int IsYesNoWindowCancelPressed_020e2984(struct YesNoWindow_020e28dc* yesNoWindow);

struct MenuLayout_0207fdcc_2;
extern "C" int IsPointInMenuLayoutWindow_02080d54(struct MenuLayout_0207fdcc_2* menuLayout, int windowId, int x, int y);

struct Struct_ov003_02160a68 {
    char unknown_0_[Enum_ov003_02160a68_804];
    struct MenuLayout_0207fdcc_2* pMenuLayout_324_;
    char unknown_328_[Enum_ov003_02160a68_912 - Enum_ov003_02160a68_808];
    struct YesNoWindow_020e28dc* unknown_390_;
    char unknown_394_[Enum_ov003_02160a68_1160 - Enum_ov003_02160a68_916];
    short unknown_488_;
};

// USA: func_ov003_02160a68
extern "C" ARM int func_ov003_02160a68(struct Struct_ov003_02160a68* arg0) {
    int var0 = 0;
    unsigned char* var1 = (unsigned char*)GetResources_0200fb8c((int*)GameState::GetInstance());
    if (g_keyManager.TestKeysPressed(2)) {
        if (IsInputCooldownOver_ov017_021a4e70(var1)) {
            var0 = 1;
        }
    }

    if (IsYesNoWindowOpen_020e28dc(arg0->unknown_390_)) {
        if (IsYesNoWindowCancelPressed_020e2984(arg0->unknown_390_)) {
            var0 = 1;
        }
    } else if (g_touchInput.pressed_ != 0) {
        int var2, var3;
        g_touchInput.GetTouchPoint(&var2, &var3);
        if (!IsPointInMenuLayoutWindow_02080d54(arg0->pMenuLayout_324_, arg0->unknown_488_, (short)var2, (short)var3)) {
            var0 = 1;
        }
    }
    return var0;
}
