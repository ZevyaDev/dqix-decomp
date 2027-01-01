#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

bool IsContextInactive(ProcessorContext* context);
extern void* gDataTransferWorker_ov031_0224e580;

extern "C" void QueueDataTransferRequest_ov031_0220f518(int);
extern "C" void WakeDataTransferWorker_ov031_0220f558(void);

// USA: StopDataTransferWorker_ov031_0220f4bc
extern "C" ARM int StopDataTransferWorker_ov031_0220f4bc(void) {
    if (gDataTransferWorker_ov031_0224e580 == NULL) return 1;
    QueueDataTransferRequest_ov031_0220f518(0);
    if (!IsContextInactive((ProcessorContext*)((char*)gDataTransferWorker_ov031_0224e580 + 0x34))) {
        WakeDataTransferWorker_ov031_0220f558();
        return 0;
    }
    gDataTransferWorker_ov031_0224e580 = NULL;
    return 1;
}
