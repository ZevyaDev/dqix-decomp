#include <globaldefs.h>
#include "NitroSDK/ProcessorContext.h"

extern void* gDataTransferWorker_ov031_0224e580;

extern "C" void WaitForDataTransferRequest_ov031_0220f68c(void);
extern "C" void DequeueFinishedDataTransferRequest_ov031_0220f6e0(void);
extern "C" int func_ov031_02210250(void);

extern "C" void RunConnectOnlyDataTransferRequest_ov031_0220f728(void);
extern "C" void func_ov031_0220f814(void);
extern "C" void func_ov031_0220f8a8(void);
extern "C" void func_ov031_0220faac(void);
extern "C" void func_ov031_0220fa1c(void);
extern "C" void func_ov031_0220fb28(void);
extern "C" void func_ov031_0220fbd4(void);
extern "C" void func_ov031_0220fc80(void);
extern "C" void func_ov031_0220fcfc(void);

// USA: func_ov031_0220f5b4
extern "C" ARM void func_ov031_0220f5b4(void) {
    if (gDataTransferWorker_ov031_0224e580 == NULL) return;
    for (;;) {
        WaitForDataTransferRequest_ov031_0220f68c();
        void* var0 = *(void**)((char*)gDataTransferWorker_ov031_0224e580 + 0x24);
        if (var0 == NULL) {
            DequeueFinishedDataTransferRequest_ov031_0220f6e0();
            break;
        }
        int var1 = *(int*)var0;
        switch (var1) {
        case 1: RunConnectOnlyDataTransferRequest_ov031_0220f728(); break;
        case 2: func_ov031_0220f814(); break;
        case 3: func_ov031_0220f8a8(); break;
        case 4: func_ov031_0220faac(); break;
        case 5: func_ov031_0220fa1c(); break;
        case 6: func_ov031_0220fb28(); break;
        case 7: func_ov031_0220fbd4(); break;
        case 8: func_ov031_0220fc80(); break;
        case 9: func_ov031_0220fcfc(); break;
        }
        DequeueFinishedDataTransferRequest_ov031_0220f6e0();
    }
    while (func_ov031_02210250() == 0) {
        SleepCurrentContext(100);
    }
}
