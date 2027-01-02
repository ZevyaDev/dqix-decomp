#include <globaldefs.h>

struct Struct_02061c04_25 {
    char unknown_0_[0x18];
    struct Struct_02061c04_25* pNext_18_;
};

struct Struct_02061c04_26 {
    char unknown_0_[0x30];
    struct Struct_02061c04_25* pDeferredActions_30_;
};

// USA: DeferTriggerAction_0206445c
extern "C" ARM void DeferTriggerAction_0206445c(int flagManager, struct Struct_02061c04_25* action, struct Struct_02061c04_26* triggerResult) {
    struct Struct_02061c04_25* deferredAction;
    action->pNext_18_ = 0;
    deferredAction = triggerResult->pDeferredActions_30_;
    if (deferredAction == 0) {
        triggerResult->pDeferredActions_30_ = action;
        return;
    }
    while (deferredAction->pNext_18_ != 0) {
        deferredAction = deferredAction->pNext_18_;
    }
    deferredAction->pNext_18_ = action;
}
