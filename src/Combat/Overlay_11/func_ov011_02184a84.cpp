#include <globaldefs.h>

struct MenuCallbackState_ov011_02184a84 {
    char unknown_0_[0xbc];
    unsigned short runningCallback_bc_;
    unsigned short idleCallback_be_;
};

struct Menu_ov011_02184694_2 {
    char unknown_0_[0x1b4];
    int (**pCallbacks_1b4_)(void*);
};

// USA: RunMenuCallbacks_ov011_02184a84
extern "C" ARM void RunMenuCallbacks_ov011_02184a84(struct Menu_ov011_02184694_2* menu) {
    struct MenuCallbackState_ov011_02184a84* callbackState = (struct MenuCallbackState_ov011_02184a84*)((char*)menu + 0x100);
    unsigned short callbackIndex = callbackState->runningCallback_bc_;
    if (callbackIndex != 0) {
        int isRunning = menu->pCallbacks_1b4_[callbackIndex](menu);
        if (isRunning == 0) {
            ((struct MenuCallbackState_ov011_02184a84*)((char*)menu + 0x100))->runningCallback_bc_ = 0;
        }
        return;
    }
    callbackIndex = callbackState->idleCallback_be_;
    if (callbackIndex == 0) return;
    menu->pCallbacks_1b4_[callbackIndex](menu);
}
