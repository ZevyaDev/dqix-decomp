#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"
#include "NitroSDK/ProcessorContext.h"

extern "C" void ClearMultibootWorkerJob_ov027_021dd3cc(void *job);
extern "C" void func_ov027_021dd218();

struct Struct_ov027_021e3420 { void *pContext_0_; };
extern struct Struct_ov027_021e3420 gMultibootWorkerContext_ov027_021e3420;

// USA: StartMultibootWorker_ov027_021dd330
extern "C" ARM void StartMultibootWorker_ov027_021dd330(void *workerContext, unsigned int workerMemorySize) {
    int priorState = DisableIRQInterrupts();
    if (gMultibootWorkerContext_ov027_021e3420.pContext_0_ == NULL) {
        char *workerContextBytes = (char *)workerContext;
        gMultibootWorkerContext_ov027_021e3420.pContext_0_ = workerContext;
        ClearMultibootWorkerJob_ov027_021dd3cc(workerContextBytes + 0xc4);
        *(unsigned int *)(workerContextBytes + 0xc0) = 0;
        unsigned int stackSize = (workerMemorySize - 0xe4) & ~3;
        unsigned int stackBottom = (unsigned int)(workerContextBytes + 0xe4) + stackSize;
        PopulateContext((ProcessorContext *)workerContext, (unsigned int)func_ov027_021dd218, (unsigned int)workerContext, stackBottom, stackSize, 0);
        MarkContextReadyAndSwitch((ProcessorContext *)workerContext);
    }
    SetIRQInterruptState(priorState);
}
