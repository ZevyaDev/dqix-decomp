#include <globaldefs.h>

extern "C" void func_01ff8000(void);

struct Struct_ov031_0220f2e0 {
    unsigned char unknown_0_[8];
    void *ownedContext_8_;
    int ownerRefcount_c_;
};

// USA: TryLockMutexForInterruptHandler_ov031_0220f2e0
extern "C" ARM int TryLockMutexForInterruptHandler_ov031_0220f2e0(struct Struct_ov031_0220f2e0 *mutex) {
    if (mutex->ownedContext_8_ == NULL) {
        mutex->ownedContext_8_ = (void *)func_01ff8000;
        mutex->ownerRefcount_c_++;
        return 1;
    }
    if (mutex->ownedContext_8_ != (void *)func_01ff8000) {
        return 0;
    }
    mutex->ownerRefcount_c_++;
    return 1;
}
