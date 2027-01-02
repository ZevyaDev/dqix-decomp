#include <globaldefs.h>

struct Struct_020cef0c {
    void (*pCallback_0_)(void*);
    void* pUserdata_4_;
    struct Struct_020cef0c* pNext_8_;
};

// USA: RunPowerCallbacks_020cef0c
extern "C" ARM void RunPowerCallbacks_020cef0c(struct Struct_020cef0c* callbackEntry) {
    if (callbackEntry == 0) return;
    do {
        callbackEntry->pCallback_0_(callbackEntry->pUserdata_4_);
        callbackEntry = callbackEntry->pNext_8_;
    } while (callbackEntry != 0);
}
