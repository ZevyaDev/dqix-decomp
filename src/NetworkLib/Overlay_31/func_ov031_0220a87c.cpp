#include <globaldefs.h>
#include "NitroSDK/Memory.h"

struct Struct_0200fd14_2 {
    unsigned char contentType_0_;
    unsigned char majorVersion_1_;
    unsigned char minorVersion_2_;
    unsigned char lengthHigh_3_;
    unsigned char lengthLow_4_;
    unsigned char payload_5_[1];
};
struct Struct_ov031_0220a87c { unsigned char unknown_0_[0x8]; unsigned char unknown_8_, unknown_9_; unsigned char unknown_a_[2]; void* pSSLConnection_c_; };

extern void* (*gIPStackAllocateFunction_ov031_0224c994)(unsigned int);
extern void (*gIPStackFreeFunction_ov031_0224c9c0)(void*);
extern "C" int HashAndEncryptSSLRecord_ov031_0220963c(void* sslConnection, Struct_0200fd14_2* record);
extern "C" unsigned int SendTCPData_ov031_022037a8(const void* bytes, unsigned int length, const void* secondBytes, unsigned int secondLength, Struct_ov031_0220a87c* connection);

static inline int SendBytesInSSLRecords_ov031_0220a87c(const unsigned char* bytes, unsigned int length, const unsigned char* secondBytes, unsigned int secondLength, Struct_ov031_0220a87c* connection, void* sslConnection) {
    int payloadLength;
    int firstPartLength;
    int secondPartLength;
    int sentLength = 0;
    int remainingLength = length + secondLength;
    do {
        payloadLength = remainingLength > 0xb4f ? 0xb4f : remainingLength;
        Struct_0200fd14_2* record = (Struct_0200fd14_2*)gIPStackAllocateFunction_ov031_0224c994(payloadLength + 0x19);
        if (record == NULL) return sentLength;
        firstPartLength = length >= payloadLength ? payloadLength : length;
        secondPartLength = payloadLength - firstPartLength;
        VectorizedInvertedMemcpy(bytes, record->payload_5_, firstPartLength);
        bytes += firstPartLength;
        length -= firstPartLength;
        VectorizedInvertedMemcpy(secondBytes, record->payload_5_ + firstPartLength, secondPartLength);
        secondBytes += secondPartLength;
        record->contentType_0_ = 0x17;
        record->majorVersion_1_ = 3;
        record->minorVersion_2_ = 0;
        record->lengthHigh_3_ = payloadLength >> 8;
        record->lengthLow_4_ = payloadLength;
        unsigned int encryptedRecordLength = HashAndEncryptSSLRecord_ov031_0220963c(sslConnection, record);
        if (SendTCPData_ov031_022037a8(record, encryptedRecordLength, 0, 0, connection) < encryptedRecordLength) payloadLength = 0;
        gIPStackFreeFunction_ov031_0224c9c0(record);
        remainingLength -= payloadLength;
        sentLength += payloadLength;
    } while (remainingLength != 0 && payloadLength != 0);
    return sentLength;
}

// USA: SendSSLData_ov031_0220a87c
extern "C" ARM int SendSSLData_ov031_0220a87c(const unsigned char* bytes, unsigned int length, const unsigned char* secondBytes, unsigned int secondLength, Struct_ov031_0220a87c* connection) {
    return SendBytesInSSLRecords_ov031_0220a87c(bytes, length, secondBytes, secondLength, connection, connection->pSSLConnection_c_);
}
