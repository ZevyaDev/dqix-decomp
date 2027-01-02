#include <globaldefs.h>

struct Mutex;
int TryLockMutex(Mutex*);
void LockMutex(Mutex*);
void UnlockMutex(Mutex*);
extern "C" void ExitProgram_0200159c(int exitCode);

struct Struct_02003ddc {
    unsigned char unknown_0_[0x6c];
    int uniqueID_6c_;
};

struct Struct_02111304_3 {
    int unknown_0_;
    Struct_02003ddc* pActiveContext_4_;
};

typedef void (*Type_02003ddc)(int slot);

extern int data_020f3060;
extern Struct_02111304_3 gContextScheduler_02111304;
extern int gRuntimeLockOwners_020f2f70[];
extern int gRuntimeLockDepths_020f2f94[];
extern Type_02003ddc gOneShotHandlers_020f3394[];

// USA: RunOneShotHandler_02003ddc
extern "C" ARM int RunOneShotHandler_02003ddc(int handlerNumber) {
    Type_02003ddc handler;

    if (handlerNumber < 1 || handlerNumber > 7) {
        return -1;
    }

    do {
        if (TryLockMutex((Mutex*)&data_020f3060) == 0) {
            gRuntimeLockOwners_020f2f70[7] = gContextScheduler_02111304.pActiveContext_4_->uniqueID_6c_;
            gRuntimeLockDepths_020f2f94[7] = 1;
            break;
        }
        if (gRuntimeLockOwners_020f2f70[7] == gContextScheduler_02111304.pActiveContext_4_->uniqueID_6c_) {
            gRuntimeLockDepths_020f2f94[7] = gRuntimeLockDepths_020f2f94[7] + 1;
            break;
        }
        LockMutex((Mutex*)&data_020f3060);
        gRuntimeLockOwners_020f2f70[7] = gContextScheduler_02111304.pActiveContext_4_->uniqueID_6c_;
        gRuntimeLockDepths_020f2f94[7] = 1;
    } while (0);

    handler = gOneShotHandlers_020f3394[handlerNumber - 1];
    if (handler != (Type_02003ddc)1) {
        gOneShotHandlers_020f3394[handlerNumber - 1] = 0;
    }

    gRuntimeLockDepths_020f2f94[7] = gRuntimeLockDepths_020f2f94[7] - 1;
    if (gRuntimeLockDepths_020f2f94[7] == 0) {
        UnlockMutex((Mutex*)&data_020f3060);
    }

    if (handler == (Type_02003ddc)1 || (handler == 0 && handlerNumber == 1)) {
        return 0;
    }
    if (handler == 0) {
        ExitProgram_0200159c(0);
    }
    handler(handlerNumber);
    return 0;
}
