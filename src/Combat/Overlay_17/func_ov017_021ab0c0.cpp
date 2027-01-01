#if defined(jpn)
enum { Enum_ov017_021ab0c0_54 = 0x2a };
#else
enum { Enum_ov017_021ab0c0_54 = 0x36 };
#endif

#include <globaldefs.h>
#include "Input/Input.h"

struct Struct_ov017_021aa59c_5 {
    char unknown_0_[0x18];
    void* pMenuLayout_18_;
    char unknown_1c_[0x44 - 0x1c];
    short* pCursorTextId_44_;
    char unknown_48_[0x48 - 0x48];
    short windowId_48_;
    char unknown_4a_[0x4e - 0x4a];
    short currentTextId_4e_;
};

extern "C" int HighlightTouchedMenuLayoutText_02080dd4(void* layout, int windowId, int x, int y, unsigned char* isTouchedAgain, unsigned char isRedrawn);
extern "C" void OpenMenuLayoutWindow_020813ec(void* menuLayout, int windowId);

// USA: IsDeadPartyMenuConfirmPressed_ov017_021ab0c0
extern "C" ARM int IsDeadPartyMenuConfirmPressed_ov017_021ab0c0(struct Struct_ov017_021aa59c_5* task) {
    unsigned char isConfirmed = 0;
    if (g_keyManager.TestKeysPressed(0x401)) {
        isConfirmed = 1;
    }
    if (g_touchInput.pressed_ != 0 && task->pCursorTextId_44_ != NULL) {
        void* menuLayout = task->pMenuLayout_18_;
        int touchX, touchY;
        g_touchInput.GetTouchPoint(&touchX, &touchY);
        task->currentTextId_4e_ = *task->pCursorTextId_44_;
        int touchedTextId = HighlightTouchedMenuLayoutText_02080dd4(menuLayout, task->windowId_48_, (short)touchX, (short)touchY, &isConfirmed, 1);
        if (touchedTextId < 0) {
            return 0;
        }
        *task->pCursorTextId_44_ = (short)touchedTextId;
        short cursorTextId = *task->pCursorTextId_44_;
        if (task->currentTextId_4e_ != cursorTextId) {
            *(short*)((char*)menuLayout + Enum_ov017_021ab0c0_54) = cursorTextId;
            OpenMenuLayoutWindow_020813ec(menuLayout, task->windowId_48_);
        }
    }
    return isConfirmed;
}
