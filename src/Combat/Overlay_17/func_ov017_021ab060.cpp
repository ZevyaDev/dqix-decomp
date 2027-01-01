#include <globaldefs.h>

extern "C" void HideMenuLayoutWindowTexts_02080b54(void* menuLayout, int windowId);
extern "C" int ShowMenuLayoutText_02080b40(void* menuLayout, int textId);
extern "C" void OpenMenuLayoutWindow_020813ec(void* menuLayout, int windowId);

struct Struct_ov017_021aa59c_4 {
    char unknown_0_[0x18];
    void* pMenuLayout_18_;
    char unknown_1c_[0x4c - 0x1c];
    short cursorTextId_4c_;
};

// USA: ShowDeadPartyMenuDescription_ov017_021ab060
extern "C" ARM void ShowDeadPartyMenuDescription_ov017_021ab060(Struct_ov017_021aa59c_4* task) {
    int textId = 2;
    if (task->cursorTextId_4c_ == 1) {
        textId = 5;
    }
    void* menuLayout = task->pMenuLayout_18_;
    int i;
    HideMenuLayoutWindowTexts_02080b54(menuLayout, 1);
    for (i = 0; i < 3; i++) {
        ShowMenuLayoutText_02080b40(menuLayout, textId);
        textId = (short)(textId + 1);
    }
    OpenMenuLayoutWindow_020813ec(menuLayout, 1);
}
