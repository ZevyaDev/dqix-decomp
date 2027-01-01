#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

extern "C" void func_01ff8000(void);

struct Struct_ov031_0220f330 {
    BlockedContextList waitingContexts_0_;
    void* ownedContext_8_;
    int ownerRefcount_c_;
};

// USA: UnlockMutexHeldByInterruptHandler_ov031_0220f330
extern "C" ARM void UnlockMutexHeldByInterruptHandler_ov031_0220f330(struct Struct_ov031_0220f330* mutex) {
    if (mutex->ownedContext_8_ != (void*)func_01ff8000) {
        return;
    }
    if (--mutex->ownerRefcount_c_ != 0) {
        return;
    }
    mutex->ownedContext_8_ = NULL;
    UnblockContexts(&mutex->waitingContexts_0_);
}
