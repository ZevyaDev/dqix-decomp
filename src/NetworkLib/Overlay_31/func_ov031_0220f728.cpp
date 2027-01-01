#include <globaldefs.h>

struct Struct_ov031_0220f728_2 {
    unsigned char unknown_0_[0xc];
    int* pData_c_;
    unsigned char unknown_10_[0x20 - 0x10];
    int isSuccessful_20_;
    int resultValue_24_;
};

struct Struct_ov031_0220f728 {
    unsigned char unknown_0_[0x24];
    struct Struct_ov031_0220f728_2* pCurrentRequest_24_;
};

extern struct Struct_ov031_0220f728* gDataTransferWorker_ov031_0224e580;

extern "C" int BeginDataTransferRequest_ov031_0220fe44(int replyHandler);
extern "C" void EndDataTransferRequest_ov031_0220fed8(void);

// USA: RunConnectOnlyDataTransferRequest_ov031_0220f728
extern "C" ARM void RunConnectOnlyDataTransferRequest_ov031_0220f728(void) {
    if (BeginDataTransferRequest_ov031_0220fe44(0)) {
        struct Struct_ov031_0220f728_2* currentRequest = gDataTransferWorker_ov031_0224e580->pCurrentRequest_24_;
        currentRequest->resultValue_24_ = *currentRequest->pData_c_;
        currentRequest = gDataTransferWorker_ov031_0224e580->pCurrentRequest_24_;
        currentRequest->isSuccessful_20_ = 1;
    }
    EndDataTransferRequest_ov031_0220fed8();
}
