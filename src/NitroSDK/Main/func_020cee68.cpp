#include <globaldefs.h>


struct Struct_0210cfdc {
    char unknown_0_[8];
    struct Struct_0210cfdc* pNext_8_;
};

struct Struct_020cee68 {
    struct Struct_0210cfdc* pHead_0_;
};

// USA: AddPowerCallback_020cee68
extern "C" ARM void AddPowerCallback_020cee68(struct Struct_020cee68* callbackList, struct Struct_0210cfdc* callbackEntry) {
    struct Struct_0210cfdc* lastEntry;
    struct Struct_0210cfdc* nextEntry;
    if (callbackList == 0) return;
    lastEntry = callbackList->pHead_0_;
    if (lastEntry == 0) {
        callbackEntry->pNext_8_ = 0;
        callbackList->pHead_0_ = callbackEntry;
        return;
    }
    nextEntry = lastEntry->pNext_8_;
    if (nextEntry != 0) {
        do {
            lastEntry = nextEntry;
            nextEntry = nextEntry->pNext_8_;
        } while (nextEntry != 0);
    }
    callbackEntry->pNext_8_ = nextEntry;
    lastEntry->pNext_8_ = callbackEntry;
}
