#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

extern "C" void func_01ff8000(void);

struct Struct_ov031_0220f330 {
    BlockedContextList waitingContexts_0_;
    void* ownedContext_8_;
    int unknown_c_;
};

// USA: func_ov031_0220f330
extern "C" ARM void func_ov031_0220f330(struct Struct_ov031_0220f330* arg0) {
    if (arg0->ownedContext_8_ != (void*)func_01ff8000) {
        return;
    }
    if (--arg0->unknown_c_ != 0) {
        return;
    }
    arg0->ownedContext_8_ = NULL;
    UnblockContexts(&arg0->waitingContexts_0_);
}
