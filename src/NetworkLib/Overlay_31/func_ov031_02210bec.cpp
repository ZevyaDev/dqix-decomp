#include <globaldefs.h>

#if defined(jpn)
#define func_020d2ff0 func_020d4a54
#endif

struct Struct_ov031_02210bec_2 {
    unsigned int messageSize_0_;
    unsigned int signature_4_;
    unsigned int messageType_8_;
    int replyValue_c_;
    int unknown_10_;
    int accountId_14_;
    char serviceToken_18_[0x3fc];
};

struct Struct_ov031_02210bec {
    char unknown_0_[0x28];
    int unknown_28_;
    int accountId_2c_;
    void (*pAccountIdCallback_30_)(int);
    char unknown_34_[0xc];
    int serviceHostRequestState_40_;
    char serviceInfo_44_[0x45];
    char serviceToken_89_[0x12c];
    char serviceTokenTerminator_1b5_;
};

extern Struct_ov031_02210bec* gDataTransferConnection_ov031_0224e588;
extern "C" void VectorizedMemset(void* dst, int value, unsigned int size);
extern "C" int func_020d2ff0(const char* string);
extern "C" int func_020d2f28(char* arg0, const char* arg1, int arg2);
extern "C" int SendDataTransferMessageBytes_ov031_0221042c(unsigned char* message);
extern "C" int ReceiveDataTransferMessage_ov031_022104e4(unsigned char* buffer);
extern "C" void AbortDataTransferConnection_ov031_02210358(int errorKind, int errorCode);
extern "C" void EndDataTransferConnectRequest_ov031_022103f8(void* state);
extern "C" void SetDataTransferConnectionState_ov031_022103dc(void* state);

// USA: LogInToDataTransferServer_ov031_02210bec
extern "C" ARM void LogInToDataTransferServer_ov031_02210bec(void) {
    int tokenLength;
    unsigned int messageLength;
    unsigned char buffer[0x414];
    Struct_ov031_02210bec_2* message = (Struct_ov031_02210bec_2*)buffer;
    unsigned int receivedLength;

    if (gDataTransferConnection_ov031_0224e588->serviceHostRequestState_40_ != 3) {
        EndDataTransferConnectRequest_ov031_022103f8((void*)5);
        return;
    }
    gDataTransferConnection_ov031_0224e588->serviceTokenTerminator_1b5_ = 0;
    tokenLength = func_020d2ff0(gDataTransferConnection_ov031_0224e588->serviceToken_89_);
    messageLength = tokenLength + 0x19;
    VectorizedMemset(buffer, 0, sizeof(buffer));
    message->messageSize_0_ = messageLength;
    message->signature_4_ = 0x44535359;
    message->messageType_8_ = 0xd3;
    message->replyValue_c_ = 0;
    message->unknown_10_ = gDataTransferConnection_ov031_0224e588->unknown_28_;
    message->accountId_14_ = gDataTransferConnection_ov031_0224e588->accountId_2c_;
    func_020d2f28(message->serviceToken_18_, gDataTransferConnection_ov031_0224e588->serviceToken_89_, tokenLength + 1);
    if (SendDataTransferMessageBytes_ov031_0221042c(buffer) != messageLength) {
        EndDataTransferConnectRequest_ov031_022103f8((void*)5);
        return;
    }
    receivedLength = ReceiveDataTransferMessage_ov031_022104e4(buffer);
    if (receivedLength < 0xc || receivedLength != message->messageSize_0_) {
        EndDataTransferConnectRequest_ov031_022103f8((void*)5);
        return;
    }
    switch (message->messageType_8_) {
    case 0xca:
        switch (message->replyValue_c_) {
        case 0x15:
            AbortDataTransferConnection_ov031_02210358(2, -2);
            break;
        case 0x18:
            AbortDataTransferConnection_ov031_02210358(6, -0x14);
            break;
        case 0x1b:
            AbortDataTransferConnection_ov031_02210358(2, -2);
            break;
        case 0x1d:
            gDataTransferConnection_ov031_0224e588->serviceHostRequestState_40_ = 0;
            VectorizedMemset(&gDataTransferConnection_ov031_0224e588->serviceInfo_44_, 0, 0x174);
            SetDataTransferConnectionState_ov031_022103dc((void*)5);
            return;
        }
        EndDataTransferConnectRequest_ov031_022103f8((void*)5);
        return;
    case 0xd4:
        if (gDataTransferConnection_ov031_0224e588->accountId_2c_ == 0) {
            int assignedAccountId = message->replyValue_c_;
            gDataTransferConnection_ov031_0224e588->accountId_2c_ = assignedAccountId;
            if (gDataTransferConnection_ov031_0224e588->pAccountIdCallback_30_ != NULL) {
                gDataTransferConnection_ov031_0224e588->pAccountIdCallback_30_(assignedAccountId);
            }
        }
        SetDataTransferConnectionState_ov031_022103dc((void*)7);
        return;
    }
    AbortDataTransferConnection_ov031_02210358(2, -0x28);
    EndDataTransferConnectRequest_ov031_022103f8((void*)5);
}
