#include <globaldefs.h>
#include "NitroSDK/Memory.h"

struct Struct_ov031_02211020 {
    int unknown_0_;
    int accountId_4_;
    void* pConnection_8_;
    void* pTransferWorker_c_;
    unsigned char unknown_10_[0x38];
};
extern Struct_ov031_02211020* gDataTransferSession_ov031_0224e590;
extern "C" int GetDataTransferSessionSize_ov031_02211410();
extern "C" void* AllocateNetworkMemoryWithAlignment_ov031_02211b64(void*, void*, int);
extern "C" void SetDataTransferError_ov031_02211864(int, int);
extern "C" int GetDataTransferConnectionSize_ov031_02210044();
extern "C" int GetDataTransferWorkerSize_ov031_0220f3f4();
extern "C" void InitDataTransferWorker_ov031_0220f400(void*);
extern "C" void InitDataTransferConnection_ov031_02210050(void*, void*, int);
extern "C" void func_ov031_022101ac(int);
extern "C" void func_ov031_02211440(void*);

// USA: CreateDataTransferSession_ov031_02211020
extern "C" ARM void CreateDataTransferSession_ov031_02211020(void* arg0, int accountId) {
    unsigned char* sessionBytes = (unsigned char*)AllocateNetworkMemoryWithAlignment_ov031_02211b64((void*)0x53574300, (void*)GetDataTransferSessionSize_ov031_02211410(), 32);
    if (!sessionBytes) {
        SetDataTransferError_ov031_02211864(9, 9 - 10);
        return;
    }
    int partOffset = 0;
    gDataTransferSession_ov031_0224e590 = (Struct_ov031_02211020*)sessionBytes;
    VectorizedMemset(sessionBytes, partOffset, 0x48);
    partOffset += 0x60;
    gDataTransferSession_ov031_0224e590->pConnection_8_ = sessionBytes + partOffset;
    partOffset += ((unsigned int)(GetDataTransferConnectionSize_ov031_02210044() + 31) >> 5) << 5;
    gDataTransferSession_ov031_0224e590->pTransferWorker_c_ = sessionBytes + partOffset;
    GetDataTransferWorkerSize_ov031_0220f3f4();
    gDataTransferSession_ov031_0224e590->accountId_4_ = accountId;
    InitDataTransferWorker_ov031_0220f400(gDataTransferSession_ov031_0224e590->pTransferWorker_c_);
    InitDataTransferConnection_ov031_02210050(gDataTransferSession_ov031_0224e590->pConnection_8_, arg0, gDataTransferSession_ov031_0224e590->accountId_4_);
    func_ov031_022101ac((int)func_ov031_02211440);
}
