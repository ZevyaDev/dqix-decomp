#include <globaldefs.h>

struct Struct_ov031_02209b58_3 { unsigned char unknown_0_[0x454]; unsigned char isServer_454_; unsigned char sslState_455_; };
struct Struct_ov031_02209b58 { unsigned char unknown_0_[0xc]; Struct_ov031_02209b58_3* pSSLConnection_c_; };
struct Struct_ov031_02209b58_2 { unsigned char contentType_0_; unsigned char helloLength_1_; unsigned char unknown_2_; unsigned char lengthHigh_3_; unsigned char lengthLow_4_; };

extern "C" int GetReceivedTCPBytes_ov031_02203500(unsigned int*, void*);
extern "C" int ReceiveExactTCPBytes_ov031_02209840(void*, int, void*);
extern "C" void UpdateHandshakeHashes_ov031_022098ac(void*, int, int);
extern "C" void RemoveReceivedBytesAndAcknowledge_ov031_022035e0(int, Struct_ov031_02209b58*);
extern "C" void ProcessSSLClientHelloWithoutRecord_ov031_02208ab0(Struct_ov031_02209b58_3*, void*);
extern "C" void ProcessSSLRecord_ov031_022098d8(Struct_ov031_02209b58_3*, void*);
extern void* (*gIPStackAllocateFunction_ov031_0224c994)(unsigned int);
extern void (*gIPStackFreeFunction_ov031_0224c9c0)(void*);

// USA: ReceiveAndProcessSSLRecord_ov031_02209b58
extern "C" ARM int ReceiveAndProcessSSLRecord_ov031_02209b58(Struct_ov031_02209b58* connection) {
    Struct_ov031_02209b58_3* sslConnection = connection->pSSLConnection_c_;
    unsigned int length;
    Struct_ov031_02209b58_2* recordHeader;
    while (1) {
        recordHeader = (Struct_ov031_02209b58_2*)GetReceivedTCPBytes_ov031_02203500(&length, connection);
        if (length == 0) { sslConnection->sslState_455_ = 9; return sslConnection->sslState_455_; }
        if (length >= 5) break;
    }
    if (recordHeader->contentType_0_ == 0x80) {
        if (sslConnection->isServer_454_ != 0 && sslConnection->sslState_455_ == 0) {
            length = recordHeader->helloLength_1_;
            RemoveReceivedBytesAndAcknowledge_ov031_022035e0(2, connection);
            unsigned char* helloMessage = (unsigned char*)gIPStackAllocateFunction_ov031_0224c994(length);
            if (!helloMessage) { sslConnection->sslState_455_ = 9; return sslConnection->sslState_455_; }
            if (ReceiveExactTCPBytes_ov031_02209840(helloMessage, length, connection) != 0 || helloMessage[0] != 1) {
                sslConnection->sslState_455_ = 9;
            } else {
                ProcessSSLClientHelloWithoutRecord_ov031_02208ab0(sslConnection, helloMessage + 1);
            }
            UpdateHandshakeHashes_ov031_022098ac(sslConnection, (int)helloMessage, length);
            gIPStackFreeFunction_ov031_0224c9c0(helloMessage);
        } else { sslConnection->sslState_455_ = 9; }
    } else {
        length = (recordHeader->lengthHigh_3_ << 8) + recordHeader->lengthLow_4_ + 5;
        if (length > 0x4805) { sslConnection->sslState_455_ = 9; return sslConnection->sslState_455_; }
        void* record = gIPStackAllocateFunction_ov031_0224c994(length);
        if (!record) { sslConnection->sslState_455_ = 9; return sslConnection->sslState_455_; }
        if (ReceiveExactTCPBytes_ov031_02209840(record, length, connection) != 0) {
            gIPStackFreeFunction_ov031_0224c9c0(record);
            sslConnection->sslState_455_ = 9;
            return sslConnection->sslState_455_;
        }
        ProcessSSLRecord_ov031_022098d8(sslConnection, record);
    }
    return sslConnection->sslState_455_;
}
