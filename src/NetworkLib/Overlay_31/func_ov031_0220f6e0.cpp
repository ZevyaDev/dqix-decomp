#include <globaldefs.h>

extern void* gDataTransferWorker_ov031_0224e580;
extern "C" int DequeueValue_020c7ea0(void* queue, unsigned int* value, int flags);


// USA: DequeueFinishedDataTransferRequest_ov031_0220f6e0
extern "C" ARM void DequeueFinishedDataTransferRequest_ov031_0220f6e0(void) {
    unsigned int dequeuedRequest;
    DequeueValue_020c7ea0(gDataTransferWorker_ov031_0224e580, &dequeuedRequest, 0);
    void* currentRequest = *(void**)((char*)gDataTransferWorker_ov031_0224e580 + 0x24);
    if (currentRequest == NULL) return;
    *(int*)((char*)currentRequest + 0x1c) = 1;
    *(int*)((char*)gDataTransferWorker_ov031_0224e580 + 0x24) = 0;
}
