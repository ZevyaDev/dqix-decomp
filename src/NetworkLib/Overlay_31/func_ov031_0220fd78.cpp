#include <globaldefs.h>

extern "C" int BeginDataTransferRequest_ov031_0220fe44(int replyHandler);
extern "C" ARM int SendDataTransferMessage_ov031_0220ff18(void* message);
extern "C" ARM void WaitForDataTransferReply_ov031_0220fea0(void);
extern "C" ARM void EndDataTransferRequest_ov031_0220fed8(void);
extern "C" ARM int func_ov031_0220fff8(int* arg0);

struct Struct_ov031_0220fb28_3 { int messageSize_0_; int signature_4_; int messageType_8_; int unknown_c_; int unknown_10_; };

extern void* gDataTransferWorker_ov031_0224e580;

// USA: LookUpDataTransferValue_ov031_0220fd78
extern "C" ARM void LookUpDataTransferValue_ov031_0220fd78(int lookupKey, Struct_ov031_0220fb28_3 *message) {
    message->messageSize_0_ = 0x14;
    message->signature_4_ = 0x44535359;
    message->messageType_8_ = 0xd5;
    message->unknown_c_ = 1;
    message->unknown_10_ = lookupKey;

    *(int*)((char*)gDataTransferWorker_ov031_0224e580 + 0x30) = 0;

    if (BeginDataTransferRequest_ov031_0220fe44((int)func_ov031_0220fff8) != 0) {
        if (SendDataTransferMessage_ov031_0220ff18(message) != 0) {
            WaitForDataTransferReply_ov031_0220fea0();
        }
    }
    EndDataTransferRequest_ov031_0220fed8();
}
