#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"
#include "NitroSDK/Memory/SignedAllocator.h"

struct Struct_01ffd34c;
struct Mutex;
void ZeroInitializeMutex(Mutex*);
extern "C" void func_020c015c();

// USA: StartStreamWorker_020bf2f8
extern "C" ARM void StartStreamWorker_020bf2f8(void* workerContext, unsigned int priority) {
    PopulateContext((ProcessorContext*)workerContext, (unsigned int)func_020c015c, (unsigned int)workerContext, (unsigned int)((char*)workerContext + 0x4c0), 0x400, priority);
    ((SignedAllocatorList*)((char*)workerContext + 0x4e0))->Initialize(0);
    ZeroInitializeMutex((Mutex*)((char*)workerContext + 0x4c8));
    *(int*)((char*)workerContext + 0x4c4) = 0;
    *(int*)((char*)workerContext + 0x4c0) = 0;
    MarkContextReadyAndSwitch((ProcessorContext*)workerContext);
}
