#include <globaldefs.h>

struct SpriteList_0205a254;
extern "C" void SetSpriteDrawPosition_020e27ec(struct SpriteList_0205a254* spriteList, int spriteId, short x, short y);

struct YesNoWindow_020e28f0 {
    char unknown_0_[0x1c];
    unsigned short cursorSpriteId_1c_;
    char unknown_1e_[2];
    struct SpriteList_0205a254* pSpriteList_20_;
};

// USA: SetYesNoWindowCursorPosition_020e28f0
extern "C" ARM void SetYesNoWindowCursorPosition_020e28f0(struct YesNoWindow_020e28f0* yesNoWindow, short x, short y) {
    SetSpriteDrawPosition_020e27ec(yesNoWindow->pSpriteList_20_, yesNoWindow->cursorSpriteId_1c_, x, y);
}
