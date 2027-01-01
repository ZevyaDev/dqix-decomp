#include <globaldefs.h>

extern void* gDataTransferWorker_ov031_0224e580;

extern "C" int ConnectDataTransferIfNotConnected_ov031_022102c8(void);
extern "C" void SetDataTransferMessageHandler_ov031_02210314(int);
extern "C" void func_ov031_0220fdec(int, int*);

// USA: BeginDataTransferRequest_ov031_0220fe44
extern "C" ARM int BeginDataTransferRequest_ov031_0220fe44(int replyHandler) {
    if (gDataTransferWorker_ov031_0224e580 == NULL) return 0;
    if (!ConnectDataTransferIfNotConnected_ov031_022102c8()) return 0;
    *(int*)((char*)gDataTransferWorker_ov031_0224e580 + 0x2c) = 0;
    *(int*)((char*)gDataTransferWorker_ov031_0224e580 + 0x28) = replyHandler;
    SetDataTransferMessageHandler_ov031_02210314((int)func_ov031_0220fdec);
    return 1;
}
