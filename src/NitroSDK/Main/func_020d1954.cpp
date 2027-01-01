#include <globaldefs.h>
#include "NitroSDK/Interrupts.h"
#include "NitroSDK/ProcessorContext.h"

extern "C" void ClearGBASlotTask_020d19e0(void* task);
extern "C" void func_020d19f4();
extern void* gGBASlotWorkerContext_02112328;
extern int data_0211232c;
extern int gIsSoundSystemInitialized_02112750;

// USA: StartGBASlotWorker_020d1954
extern "C" ARM void StartGBASlotWorker_020d1954(void* workerContext) {
    int priorState = DisableIRQInterrupts();
    if (gGBASlotWorkerContext_02112328 == NULL) {
        gGBASlotWorkerContext_02112328 = workerContext;
        ClearGBASlotTask_020d19e0((char*)workerContext + 0xc4);
        ClearGBASlotTask_020d19e0(&data_0211232c);
        *(int*)((char*)workerContext + 0xc0) = 0;
        PopulateContext((ProcessorContext*)workerContext, (unsigned int)func_020d19f4, (unsigned int)workerContext, (unsigned int)&gIsSoundSystemInitialized_02112750, 0x400, 0x14);
        MarkContextReadyAndSwitch((ProcessorContext*)workerContext);
    }
    SetIRQInterruptState(priorState);
}
