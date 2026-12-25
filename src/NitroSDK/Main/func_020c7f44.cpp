#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"
#include "NitroSDK/Interrupts.h"

struct Struct_020c7f44
{
    BlockedContextList blockedEnqueuers_0_;
    BlockedContextList blockedDequeuers_8_;
    void** pEntries_10_;
    int capacity_14_;
    int headIndex_18_;
    int count_1c_;
};

// USA: func_020c7f44
extern "C" ARM int func_020c7f44(Struct_020c7f44* arg0, void* arg1, int arg2)
{
    int var0 = DisableIRQInterrupts();

    int var1;
    if ((var1 = arg0->capacity_14_) <= arg0->count_1c_)
    {
        do
        {
            if (!(arg2 & 1))
            {
                SetIRQInterruptState(var0);
                return false;
            }
            BlockCurrentContext(&arg0->blockedEnqueuers_0_);
        } while ((var1 = arg0->capacity_14_) <= arg0->count_1c_);
    }

    arg0->headIndex_18_ = (arg0->headIndex_18_ + var1 - 1) % var1;
    arg0->pEntries_10_[arg0->headIndex_18_] = arg1;
    arg0->count_1c_++;

    UnblockContexts(&arg0->blockedDequeuers_8_);

    SetIRQInterruptState(var0);
    return true;
}
