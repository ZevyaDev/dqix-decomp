#include <globaldefs.h>

struct Struct_020cef0c {
    void (*pCallback_0_)(void*);
    void* pUserdata_4_;
    struct Struct_020cef0c* pNext_8_;
};

// USA: func_020cef0c
extern "C" ARM void func_020cef0c(struct Struct_020cef0c* arg0) {
    if (arg0 == 0) return;
    do {
        arg0->pCallback_0_(arg0->pUserdata_4_);
        arg0 = arg0->pNext_8_;
    } while (arg0 != 0);
}
