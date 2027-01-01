#include <globaldefs.h>
#include "NitroSDK/Memory.h"

struct Struct_ov031_0220a6bc_2 {
    unsigned char unknown_0_[0x455]; unsigned char sslState_455_, hasApplicationData_456_;
    unsigned char unknown_457_[0x824 - 0x457]; unsigned char* pRecordBuffer_824_; unsigned int recordLength_828_, recordOffset_82c_;
};
struct Struct_ov031_0220a6bc { unsigned char unknown_0_[0xc]; Struct_ov031_0220a6bc_2* pSSLConnection_c_; unsigned char unknown_10_[0x34]; unsigned int receivedLength_44_; };
extern "C" unsigned char* GetReceivedTCPBytes_ov031_02203500(unsigned int*, void*);
extern unsigned char* (*gIPStackAllocateFunction_ov031_0224c994)(unsigned int);
extern "C" void RemoveReceivedBytesAndAcknowledge_ov031_022035e0(unsigned int, void*);
extern "C" void ProcessSSLRecord_ov031_022098d8(Struct_ov031_0220a6bc_2*, unsigned char*);

// USA: CollectSSLRecordAndProcessIfComplete_ov031_0220a6bc
extern "C" ARM void CollectSSLRecordAndProcessIfComplete_ov031_0220a6bc(Struct_ov031_0220a6bc* connection) {
    Struct_ov031_0220a6bc_2* sslConnection = connection->pSSLConnection_c_;
    unsigned int length;
    if (sslConnection->pRecordBuffer_824_ == NULL) {
        if (connection->receivedLength_44_ < 5) return;
        unsigned char* recordHeader = GetReceivedTCPBytes_ov031_02203500(&length, connection);
        length = (recordHeader[3] << 8) + recordHeader[4] + 5;
        if (length > 0x4805) { sslConnection->sslState_455_ = 9; return; }
        sslConnection->pRecordBuffer_824_ = gIPStackAllocateFunction_ov031_0224c994(length);
        if (sslConnection->pRecordBuffer_824_ == NULL) { sslConnection->sslState_455_ = 9; return; }
        sslConnection->recordLength_828_ = length;
        sslConnection->recordOffset_82c_ = 0;
        sslConnection->hasApplicationData_456_ = 0;
    } else if (connection->receivedLength_44_ == 0) return;
    unsigned char* receivedBytes = GetReceivedTCPBytes_ov031_02203500(&length, connection);
    unsigned int remainingLength = sslConnection->recordLength_828_ - sslConnection->recordOffset_82c_;
    int isRecordComplete;
    if (length >= remainingLength) { length = remainingLength; isRecordComplete = 1; } else isRecordComplete = 0;
    VectorizedInvertedMemcpy(receivedBytes, sslConnection->pRecordBuffer_824_ + sslConnection->recordOffset_82c_, length);
    RemoveReceivedBytesAndAcknowledge_ov031_022035e0(length, connection);
    if (isRecordComplete) {
        ProcessSSLRecord_ov031_022098d8(sslConnection, sslConnection->pRecordBuffer_824_);
        if (sslConnection->hasApplicationData_456_ == 0) sslConnection->pRecordBuffer_824_ = NULL;
        return;
    }
    sslConnection->recordOffset_82c_ += length;
}
