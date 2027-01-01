#include <globaldefs.h>
#include "Input/Input.h"

#if defined(jpn)
enum { Enum_ov003_0217e1e4_144 = 0x8c };
#else
enum { Enum_ov003_0217e1e4_144 = 0x90 };
#endif

struct TextWindow_0205d0e0 {
    char unknown_0_[0xa8];
    short width_a8_;
    short unknown_aa_;
    short tileX_ac_;
    short tileY_ae_;
};

struct TextWindowManager_0205d81c;
extern "C" struct TextWindow_0205d0e0* FindTextWindow_0205d81c(struct TextWindowManager_0205d81c* windowManager, int windowId);

struct MenuCursor_0205c4a8;
extern "C" void ChangeMenuCursorPage_0205c4a8(struct MenuCursor_0205c4a8* cursor, int pageStep);
struct MenuCursor_0205bb84;
extern "C" int GetMenuCursorIndex_0205bb84(struct MenuCursor_0205bb84* cursor);
struct MenuCursor_0205bcdc;
extern "C" void SetTouchMenuCursorIndex_0205bcdc(struct MenuCursor_0205bcdc* cursor, int index);
extern "C" void SetMenuCursorIndex_0205bb04(void* cursor, int index);

struct Struct_ov003_0217e1e4 {
    char unknown_0_[0x4];
    char touchCursor_4_[0x50];
    char keyCursor_54_[0x40];
};

struct Struct_ov003_0217e1e4_2 {
    char unknown_0_[Enum_ov003_0217e1e4_144];
    struct Struct_ov003_0217e1e4* pTextWindows_90_;
};

// USA: ChangeRoomSelectMenuPageByTouch_ov003_0217e1e4
extern "C" ARM int ChangeRoomSelectMenuPageByTouch_ov003_0217e1e4(struct Struct_ov003_0217e1e4_2* roomSelectMenu) {
    int touchX;
    int touchY;
    if (g_touchInput.pressed_ == 0) {
        goto fail;
    }
    g_touchInput.GetTouchPoint(&touchX, &touchY);
    struct TextWindow_0205d0e0* textWindow = FindTextWindow_0205d81c((struct TextWindowManager_0205d81c*)roomSelectMenu->pTextWindows_90_, 0);
    if (textWindow == NULL) {
        goto fail;
    }
    short rightArrowX = textWindow->tileX_ac_;
    short bottomY = textWindow->tileY_ae_;
    short height = textWindow->unknown_aa_;
    rightArrowX += textWindow->width_a8_;
    bottomY += height;
    bottomY <<= 3;
    if (bottomY - 16 <= touchY && touchY < bottomY) {
        struct Struct_ov003_0217e1e4* windowManager = roomSelectMenu->pTextWindows_90_;
        short leftArrowX = textWindow->tileX_ac_ << 3;
        if (touchX >= leftArrowX && touchX < leftArrowX + 16) {
            ChangeMenuCursorPage_0205c4a8((struct MenuCursor_0205c4a8*)windowManager->keyCursor_54_, -1);
        }
        rightArrowX <<= 3;
        if (rightArrowX - 16 <= touchX && touchX < rightArrowX) {
            ChangeMenuCursorPage_0205c4a8((struct MenuCursor_0205c4a8*)windowManager->keyCursor_54_, 1);
        }
        int index = GetMenuCursorIndex_0205bb84((struct MenuCursor_0205bb84*)windowManager->keyCursor_54_);
        SetTouchMenuCursorIndex_0205bcdc((struct MenuCursor_0205bcdc*)windowManager->touchCursor_4_, index);
        SetMenuCursorIndex_0205bb04(windowManager->keyCursor_54_, index);
    }
    return 1;
fail:
    return 0;
}
