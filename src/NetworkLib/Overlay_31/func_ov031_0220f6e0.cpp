#include <globaldefs.h>

extern void* gDataTransferWorker_ov031_0224e580;
extern "C" int DequeueValue_020c7ea0(void* queue, unsigned int* value, int flags);


// USA: func_ov031_0220f6e0
extern "C" ARM void func_ov031_0220f6e0(void) {
    unsigned int var0;
    DequeueValue_020c7ea0(gDataTransferWorker_ov031_0224e580, &var0, 0);
    void* var1 = *(void**)((char*)gDataTransferWorker_ov031_0224e580 + 0x24);
    if (var1 == NULL) return;
    *(int*)((char*)var1 + 0x1c) = 1;
    *(int*)((char*)gDataTransferWorker_ov031_0224e580 + 0x24) = 0;
}
