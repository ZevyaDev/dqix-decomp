#include <globaldefs.h>
#include "NitroSDK/Memory.h"

struct Struct_ov031_022098d8 {
    char unknown_0_[0x1d4];
    void* pReadMACSecret_1d4_;
    char unknown_1d8_[0x10c];
    char readSequenceNumber_2e4_[8];
    char unknown_2ec_[0x168];
    unsigned char isServer_454_;
    unsigned char sslState_455_;
    unsigned char hasApplicationData_456_;
    char unknown_457_[0x155];
    unsigned char hasCertificateRequest_5ac_;
    char unknown_5ad_[0x277];
    unsigned char* pRecordBuffer_824_;
    unsigned int recordLength_828_;
    unsigned int recordOffset_82c_;
};
extern "C" unsigned int func_ov031_0220940c(Struct_ov031_022098d8*, unsigned char*);
extern "C" void ProcessSSLClientHello_ov031_02208b78(Struct_ov031_022098d8*, unsigned char*);
extern "C" void ProcessEncryptedPreMasterSecret_ov031_0220911c(Struct_ov031_022098d8*, unsigned char*);
extern "C" void ProcessSSLServerHello_ov031_02208940(Struct_ov031_022098d8*, unsigned char*);
extern "C" void func_ov031_0220871c(Struct_ov031_022098d8*, unsigned char*);
extern "C" void CompareHandshakeHashesAndSetSSLState_ov031_02209310(Struct_ov031_022098d8*, unsigned char*);
extern "C" void UpdateHandshakeHashes_ov031_022098ac(void*, int, int);
extern void (*gIPStackFreeFunction_ov031_0224c9c0)(unsigned char*);

// USA: ProcessSSLRecord_ov031_022098d8
extern "C" ARM void ProcessSSLRecord_ov031_022098d8(Struct_ov031_022098d8* sslConnection, unsigned char* record) {
    unsigned char sslState = sslConnection->sslState_455_;
    if (sslState == 9) {
        gIPStackFreeFunction_ov031_0224c9c0(record);
        return;
    }
    unsigned char* message;
    unsigned int remainingLength = (record[3] << 8) + record[4] + 5;
    unsigned int contentType = record[0];
    if ((((unsigned char)(sslState + 0xf9) <= 1) && contentType != 21) || (contentType == 21 && remainingLength > 7)) {
        remainingLength = func_ov031_0220940c(sslConnection, record);
        sslState = sslConnection->sslState_455_;
        if (sslState == 9) {
            gIPStackFreeFunction_ov031_0224c9c0(record);
            return;
        }
    }
    message = record + 5;
    remainingLength -= 5;
    switch (contentType) {
    case 20:
        if (!sslConnection->pReadMACSecret_1d4_) sslConnection->sslState_455_ = 9;
        else {
            VectorizedMemset(sslConnection->readSequenceNumber_2e4_, 0, 8);
            sslConnection->sslState_455_ = 7;
        }
        break;
    case 21:
        if (message[0] == 2) sslConnection->sslState_455_ = 9;
        break;
    case 22:
        do {
            int messageType = message[0];
            unsigned int lengthMiddleByte = message[2] << 8;
            unsigned int messageLength = (message[1] << 16) + lengthMiddleByte + message[3];
            message += 4;
            switch (messageType) {
            case 1:
                if (sslConnection->isServer_454_ && sslState == 0) ProcessSSLClientHello_ov031_02208b78(sslConnection, message);
                break;
            case 16:
                ProcessEncryptedPreMasterSecret_ov031_0220911c(sslConnection, message);
                break;
            case 2:
                ProcessSSLServerHello_ov031_02208940(sslConnection, message);
                break;
            case 11:
                func_ov031_0220871c(sslConnection, message);
                sslConnection->hasCertificateRequest_5ac_ = 0;
                break;
            case 13:
                sslConnection->hasCertificateRequest_5ac_ = 1;
                break;
            case 14:
                sslConnection->sslState_455_ = 4;
                break;
            case 20:
                CompareHandshakeHashesAndSetSSLState_ov031_02209310(sslConnection, message);
                break;
            default:
                sslConnection->sslState_455_ = 9;
                break;
            }
            UpdateHandshakeHashes_ov031_022098ac(sslConnection, (int)(message - 4), messageLength + 4);
            message += messageLength;
            remainingLength -= messageLength + 4;
            if (!remainingLength) break;
            sslState = sslConnection->sslState_455_;
        } while (sslState != 9);
        break;
    case 23:
        sslConnection->pRecordBuffer_824_ = record;
        sslConnection->recordOffset_82c_ = 5;
        sslConnection->recordLength_828_ = remainingLength + 5;
        sslConnection->hasApplicationData_456_ = 1;
        return;
    default:
        sslConnection->sslState_455_ = 9;
        break;
    }
    gIPStackFreeFunction_ov031_0224c9c0(record);
}
