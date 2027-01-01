#include <globaldefs.h>
#include <std_library_functions.h>
#include "NitroSDK/Memory.h"
#include "NitroSDK/Mutex.h"
#include "NitroSDK/Timing.h"

struct Struct_ov031_02218098_2 {
    unsigned char unknown_0_[0x800];
    int pHostName_800_;
    unsigned char unknown_804_[0xc];
    int (*pFilterCertificateErrors_810_)(int);
    unsigned char unknown_814_[0x1c];
};

struct Struct_ov031_02218098_3 {
    char* pBuffer_0_;
    char* pWritePosition_4_;
    char* pEnd_8_;
    int size_c_;
    Mutex mutex_10_;
    int contentLength_28_;
    int bodyLength_2c_;
};

struct Struct_ov031_02218098_4 {
    unsigned char unknown_0_[0xc];
    Struct_ov031_02218098_2* pSecureConnection_c_;
    unsigned char unknown_10_[0x54];
};

struct Struct_ov031_02218098_5 {
    unsigned char unknown_0_[0x1c];
    int timeout_1c_;
    int status_20_;
    unsigned char unknown_24_[0x100];
    int pHostName_124_;
    unsigned char unknown_128_[4];
    unsigned int serverAddress_12c_;
    int isSecure_130_;
    unsigned short port_134_;
    unsigned short unknown_136_;
    Struct_ov031_02218098_4 connection_138_;
    Struct_ov031_02218098_2 secureConnection_19c_;
    unsigned char unknown_9cc_[0x2c];
    char* pRequestText_9f8_;
    unsigned char unknown_9fc_[0xc];
    Struct_ov031_02218098_3 responseBuffer_a08_;
};

struct Struct_ov031_02218098 {
    unsigned char unknown_0_[0x1000];
    Struct_ov031_02218098_5 unknown_1000_;
};

extern "C" void func_ov031_02217f44(void*);
extern "C" int func_ov031_02217f9c(void*);
extern "C" void ActivateConnection_ov031_0220321c();
extern "C" int func_ov031_02218798(int);
extern "C" void SetContextConnectionCertificateAuthorities_ov031_02207d60(void*, void*);
extern "C" void SetContextConnectionSecurity_ov031_0220aa68(unsigned char);
extern "C" void SetConnectionEndpoints_ov031_022031bc(int, unsigned short, unsigned int);
extern "C" int EstablishActiveConnection_ov031_02203358();
extern "C" void DeactivateConnection_ov031_02203250();
extern "C" void ClearContextConnection_ov031_02203178();
extern "C" int SendConnectionData_ov031_02203a84(void*, int);
extern "C" void SendPendingConnectionData_ov031_02203b8c();
extern "C" int func_ov031_02217ecc(char*);
extern "C" int GetReceivedLength_ov031_02203b1c();
extern "C" int GetReceivedBytes_ov031_0220357c(unsigned int*);
extern "C" int func_ov031_02217fb0(void*);
extern "C" void ConsumeReceivedBytes_ov031_02203670(int);
extern "C" void StartConnectionClose_ov031_022033e8();
extern "C" void WaitForConnectionClose_ov031_02203424();
extern char gCertificateAuthorities_ov031_02249d84[];
extern int gLocalIPAddress_ov031_0224c9d0;

// USA: RunHTTPRequest_ov031_02218098
extern "C" ARM void RunHTTPRequest_ov031_02218098(Struct_ov031_02218098* request) {
    Struct_ov031_02218098_3* responseBuffer;
    int timeout = request->unknown_1000_.timeout_1c_;
    Struct_ov031_02218098_4* connection = &request->unknown_1000_.connection_138_;
    Struct_ov031_02218098_2* secureConnection = &request->unknown_1000_.secureConnection_19c_;
    responseBuffer = &request->unknown_1000_.responseBuffer_a08_;
    int isHeaderReceived = 0;
    if (timeout <= 0)
        timeout = 60000;
    func_ov031_02217f44(request);
    unsigned int serverAddress = func_ov031_02217f9c(request);
    if (!serverAddress) {
        request->unknown_1000_.status_20_ = 2;
        return;
    }
    request->unknown_1000_.serverAddress_12c_ = serverAddress;
    ActivateConnection_ov031_0220321c();
    int length;
    if (request->unknown_1000_.isSecure_130_ == 1) {
        VectorizedMemset(secureConnection, 0, 0x830);
        secureConnection->pFilterCertificateErrors_810_ = func_ov031_02218798;
        secureConnection->pHostName_800_ = request->unknown_1000_.pHostName_124_;
        connection->pSecureConnection_c_ = secureConnection;
        SetContextConnectionCertificateAuthorities_ov031_02207d60(gCertificateAuthorities_ov031_02249d84, (void*)12);
        SetContextConnectionSecurity_ov031_0220aa68(1);
    }
    SetConnectionEndpoints_ov031_022031bc(0, request->unknown_1000_.port_134_, serverAddress);
    if (EstablishActiveConnection_ov031_02203358()) {
        request->unknown_1000_.status_20_ = 3;
        DeactivateConnection_ov031_02203250();
        ClearContextConnection_ov031_02203178();
        return;
    }
    char* requestText = request->unknown_1000_.pRequestText_9f8_;
    length = SendConnectionData_ov031_02203a84(requestText, strlen(requestText));
    if (length <= 0) {
        request->unknown_1000_.status_20_ = 5;
        goto cleanup;
    }
    SendPendingConnectionData_ov031_02203b8c();
    if (!func_ov031_02217ecc((char*)request)) {
        request->unknown_1000_.status_20_ = 7;
        goto cleanup;
    }
    responseBuffer->pWritePosition_4_ = responseBuffer->pBuffer_0_;
    responseBuffer->pEnd_8_ = responseBuffer->pBuffer_0_ + responseBuffer->size_c_;
    unsigned long long lastReceiveTime = GetCurrentTimestamp();
    while (true) {
        if (!gLocalIPAddress_ov031_0224c9d0) {
            request->unknown_1000_.status_20_ = 5;
            goto cleanup;
        }
        length = GetReceivedLength_ov031_02203b1c();
        if (length < 0)
            break;
        if (length > 0) {
            lastReceiveTime = GetCurrentTimestamp();
            int receivedBytes = GetReceivedBytes_ov031_0220357c((unsigned int*)&length);
            if (!receivedBytes)
                break;
            int copyLength = length;
            int freeSpace = responseBuffer->pEnd_8_ - 1 - responseBuffer->pWritePosition_4_;
            if (copyLength >= freeSpace)
                copyLength = freeSpace;
            VectorizedInvertedMemcpy((void*)receivedBytes, responseBuffer->pWritePosition_4_, copyLength);
            responseBuffer->pWritePosition_4_ += copyLength;
            *responseBuffer->pWritePosition_4_ = 0;
            if (isHeaderReceived == 1) {
                LockMutex(&request->unknown_1000_.responseBuffer_a08_.mutex_10_);
                request->unknown_1000_.responseBuffer_a08_.bodyLength_2c_ += copyLength;
                UnlockMutex(&request->unknown_1000_.responseBuffer_a08_.mutex_10_);
            } else {
                isHeaderReceived = func_ov031_02217fb0(request);
            }
            if ((unsigned int)length > (unsigned int)copyLength) {
                ConsumeReceivedBytes_ov031_02203670(length);
                break;
            }
            ConsumeReceivedBytes_ov031_02203670(copyLength);
        }
        if (request->unknown_1000_.responseBuffer_a08_.contentLength_28_ >= 0 && request->unknown_1000_.responseBuffer_a08_.bodyLength_2c_ >= request->unknown_1000_.responseBuffer_a08_.contentLength_28_)
            break;
        if (((GetCurrentTimestamp() - lastReceiveTime) << 6) / 33514 > (unsigned long long)timeout) {
            request->unknown_1000_.status_20_ = 6;
            goto cleanup;
        }
        if (!func_ov031_02217ecc((char*)request)) {
            request->unknown_1000_.status_20_ = 7;
            goto cleanup;
        }
    }
    StartConnectionClose_ov031_022033e8();
    WaitForConnectionClose_ov031_02203424();
    DeactivateConnection_ov031_02203250();
    ClearContextConnection_ov031_02203178();
    request->unknown_1000_.status_20_ = 8;
    return;
cleanup:
    StartConnectionClose_ov031_022033e8();
    WaitForConnectionClose_ov031_02203424();
    DeactivateConnection_ov031_02203250();
    ClearContextConnection_ov031_02203178();
}
