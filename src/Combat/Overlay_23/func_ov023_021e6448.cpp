#include <globaldefs.h>
#include "Input/Input.h"

struct TextWindowManager_0205d81c;
struct MenuCursor_0205c4a8;
struct MenuCursor_0205bb84;
struct MenuCursor_0205bcdc;

struct Struct_ov023_021e6448 {
    char unknown_0_[0xa8];
    short width_a8_;
    short height_aa_;
    short tileX_ac_;
    short tileY_ae_;
};

struct Struct_ov023_021e6448_2 {
    char unknown_0_[0x50];
};

struct Struct_ov023_021e6448_3 {
    char unknown_0_[0x4];
    Struct_ov023_021e6448_2 menuCursors_4_[2];
};

static inline Struct_ov023_021e6448_2* inline_ov017_021c6d50_4(Struct_ov023_021e6448_3* arg0, int arg1) { return &arg0->menuCursors_4_[arg1]; }

struct Struct_ov023_021e6448_4 {
#if defined(jpn)
    char unknown_0_[0x90];
#else
    char unknown1_0_[0xac];
#endif

    Struct_ov023_021e6448_3 windowManager_ac_;
#if defined(jpn)
    char unknown_134_[0x1341 - 0x90 - sizeof(Struct_ov023_021e6448_3)];
#else
    char unknown_150_[0x1371 - 0xac - sizeof(Struct_ov023_021e6448_3)];
#endif

    unsigned char activeWindowId_1371_;
#if defined(jpn)
    char unknown_1342_[0x1360 - 0x1342];
#else
    char unknown_1372_[0x1398 - 0x1372];
#endif

    int cursorChange_1398_;
};

extern "C" int GetCursorPageCount_0205c6e4(unsigned char* windowManager);
extern "C" Struct_ov023_021e6448* FindTextWindow_0205d81c(TextWindowManager_0205d81c* windowManager, int windowId);
extern "C" void ChangeMenuCursorPage_0205c4a8(MenuCursor_0205c4a8* cursor, int pageStep);
extern "C" int GetMenuCursorIndex_0205bb84(MenuCursor_0205bb84* cursor);
extern "C" void SetTouchMenuCursorIndex_0205bcdc(MenuCursor_0205bcdc* cursor, int index);
extern "C" void SetMenuCursorIndex_0205bb04(void* cursor, int index);

// USA: ChangeProfileMenuPageByTouch_ov023_021e6448
extern "C" ARM int ChangeProfileMenuPageByTouch_ov023_021e6448(Struct_ov023_021e6448_4* profileMenu) {
    if (GetCursorPageCount_0205c6e4((unsigned char*)&profileMenu->windowManager_ac_) <= 1)
        return 0;
    if (g_touchInput.pressed_ != 0) {
        int touchX, touchY;
        g_touchInput.GetTouchPoint(&touchX, &touchY);
        Struct_ov023_021e6448* activeWindow = FindTextWindow_0205d81c((TextWindowManager_0205d81c*)&profileMenu->windowManager_ac_, profileMenu->activeWindowId_1371_);
        if (activeWindow != NULL) {
            short right = activeWindow->tileX_ac_;
            short bottom = activeWindow->tileY_ae_;
            short height = activeWindow->height_aa_;
            right += activeWindow->width_a8_;
            bottom += height;
            bottom <<= 3;
            if (bottom - 16 <= touchY && touchY < bottom) {
                Struct_ov023_021e6448_2* keyCursor = inline_ov017_021c6d50_4(&profileMenu->windowManager_ac_, 1);
                short left = activeWindow->tileX_ac_ << 3;
                if (touchX >= left && touchX < left + 16) {
                    ChangeMenuCursorPage_0205c4a8((MenuCursor_0205c4a8*)keyCursor, -1);
                    profileMenu->cursorChange_1398_ = 1;
                }
                right <<= 3;
                if (right - 16 <= touchX && touchX < right) {
                    ChangeMenuCursorPage_0205c4a8((MenuCursor_0205c4a8*)keyCursor, 1);
                    profileMenu->cursorChange_1398_ = 1;
                }
                int cursorIndex = GetMenuCursorIndex_0205bb84((MenuCursor_0205bb84*)keyCursor);
                SetTouchMenuCursorIndex_0205bcdc((MenuCursor_0205bcdc*)&profileMenu->windowManager_ac_.menuCursors_4_[0], cursorIndex);
                SetMenuCursorIndex_0205bb04(&profileMenu->windowManager_ac_.menuCursors_4_[1], cursorIndex);
            }
            return 1;
        }
    }
    return 0;
}
