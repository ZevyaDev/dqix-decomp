#include <globaldefs.h>

extern "C" void SetDataTransferError_ov031_02211864(int errorKind, int errorCode);
extern "C" int IsDataTransferSessionStarted_ov031_022113c0(void);
extern "C" void StartDataTransferWorker_ov031_0220f4a0(void);
extern "C" void StartDataTransferConnection_ov031_022101c4(void);

struct Struct_ov031_022111e0 {
    int state_0_;
    void* accountId_4_;
    char unknown_8_[0x34];
    void* pAccountIdCallback_3c_;
};
extern Struct_ov031_022111e0* gDataTransferSession_ov031_0224e590;

// USA: StartDataTransferSession_ov031_022111e0
extern "C" ARM int StartDataTransferSession_ov031_022111e0(void) {
    if (gDataTransferSession_ov031_0224e590 == NULL) {
        SetDataTransferError_ov031_02211864(9, 9 - 0xb);
        return 0;
    }
    if (IsDataTransferSessionStarted_ov031_022113c0() != 0) return 0;
    if (gDataTransferSession_ov031_0224e590->accountId_4_ == 0 && gDataTransferSession_ov031_0224e590->pAccountIdCallback_3c_ == 0) {
        SetDataTransferError_ov031_02211864(9, 9 - 0xb);
        return 0;
    }
    StartDataTransferWorker_ov031_0220f4a0();
    StartDataTransferConnection_ov031_022101c4();
    gDataTransferSession_ov031_0224e590->state_0_ = 2;
    return 1;
}
