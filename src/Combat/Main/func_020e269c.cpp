#include <globaldefs.h>
#include "Input/Input.h"

struct Struct_020e1e4c {
    char unknown_0_[8];
    unsigned char unknown_8_;
};

extern "C" int GetTouchedCanvasEntry_020e1e4c(struct Struct_020e1e4c* canvasWindow);
extern "C" long long _s32_div_f(int a, int b);

struct YesNoWindow_020e269c {
    char unknown_0_[0x10];
    struct Struct_020e1e4c* pWindow_10_;
    signed char cursorIndex_14_;
    unsigned char choice_15_;
    char unknown_16_;
    unsigned char hasTouchedEntry_17_;
};

// USA: UpdateYesNoWindowSelection_020e269c
extern "C" ARM void UpdateYesNoWindowSelection_020e269c(struct YesNoWindow_020e269c* yesNoWindow) {
    struct Struct_020e1e4c* canvasWindow = yesNoWindow->pWindow_10_;
    int entryCount = canvasWindow->unknown_8_;
    int entryIndex = GetTouchedCanvasEntry_020e1e4c(canvasWindow);
    if (entryIndex >= 0) {
        signed char cursorIndex = yesNoWindow->cursorIndex_14_;
        if (cursorIndex == entryIndex && yesNoWindow->hasTouchedEntry_17_) {
            yesNoWindow->choice_15_ = cursorIndex;
        }
        yesNoWindow->hasTouchedEntry_17_ = 1;
        yesNoWindow->cursorIndex_14_ = entryIndex;
        return;
    }
    if (g_keyManager.TestKeysPressed(0x80)) {
        yesNoWindow->cursorIndex_14_ = (int)(_s32_div_f(yesNoWindow->cursorIndex_14_ + 1, entryCount) >> 32);
        yesNoWindow->hasTouchedEntry_17_ = 0;
        return;
    }
    if (g_keyManager.TestKeysPressed(0x40)) {
        signed char cursorIndex = yesNoWindow->cursorIndex_14_;
        yesNoWindow->cursorIndex_14_ = (cursorIndex > 0) ? cursorIndex - 1 : entryCount - 1;
        yesNoWindow->hasTouchedEntry_17_ = 0;
        return;
    }
    if (g_keyManager.TestKeysPressed(1) ||
        g_keyManager.TestKeysPressed(0x400) ||
        g_keyManager.TestKeysPressed(0x200)) {
        yesNoWindow->choice_15_ = yesNoWindow->cursorIndex_14_;
    }
}
