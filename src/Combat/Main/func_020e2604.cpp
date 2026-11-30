#include <globaldefs.h>

struct Struct_020e1e24;
extern "C" void func_020e1e24(struct Struct_020e1e24* arg0, unsigned short* arg1, unsigned short* arg2, int arg3);

struct YesNoWindow_020e2604 {
    char unknown_0_[0x10];
    struct Struct_020e1e24* unknown_10_;
    char cursorIndex_14_;
    char unknown_15_[3];
    short cursorX_18_;
    short cursorY_1a_;
};

// USA: UpdateYesNoWindowCursorPosition_020e2604
extern "C" ARM void UpdateYesNoWindowCursorPosition_020e2604(struct YesNoWindow_020e2604* yesNoWindow) {
    func_020e1e24(yesNoWindow->unknown_10_, (unsigned short*)&yesNoWindow->cursorX_18_, (unsigned short*)&yesNoWindow->cursorY_1a_, yesNoWindow->cursorIndex_14_);
    yesNoWindow->cursorX_18_ -= 0x10;
    yesNoWindow->cursorY_1a_ -= 2;
}
