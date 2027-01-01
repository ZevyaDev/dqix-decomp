#include <globaldefs.h>

#if defined(jpn)
#define func_020ca3ec func_020cbeb8
#endif


extern "C" void func_020ca3ec(int arg0, void* arg1, int arg2);
extern "C" int AllocateWifiConnectionBuffer_ov031_02213230(int bufferFlag, void* bufferSize);
extern "C" int func_ov031_0221add4(int arg0);
extern "C" int InitAccessPointConnection_ov031_0220c970(void* connectionBuffer, int bufferSize);
extern "C" void FreeWifiConnectionBuffers_ov031_022132d4(void);

struct Struct_ov031_02212d40 {
    void* pAllocate_0_;
    void* pFree_4_;
    unsigned char dmaChannel_8_;
    unsigned char unknown_9_;
    unsigned char connectionFilter_a_;
    unsigned char connectionTestMode_b_;
};

struct Struct_ov031_0224e5c4_2 {
    void* unknown_0_;
    void* pNetworkStartupSettings_4_;
    void* pConnectionTestSettings_8_;
    void* pConnectionControl_c_;
    void* pConnectionData_10_;
};

extern Struct_ov031_0224e5c4_2 gWifiConnectionBuffers_ov031_0224e5c4;

// USA: StartWifiConnection_ov031_02212d40
extern "C" ARM int StartWifiConnection_ov031_02212d40(Struct_ov031_02212d40* startSettings) {
    Struct_ov031_0224e5c4_2* connectionBuffers = &gWifiConnectionBuffers_ov031_0224e5c4;
    void* allocatedControl = (void*)((int (*)(int, int))startSettings->pAllocate_0_)(1, 0x24);
    connectionBuffers->pConnectionControl_c_ = allocatedControl;
    func_020ca3ec(0, allocatedControl, 0x24);

    void* connectionControl = connectionBuffers->pConnectionControl_c_;
    *(void**)connectionControl = startSettings->pAllocate_0_;
    *(void**)((char*)connectionControl + 4) = startSettings->pFree_4_;
    *((unsigned char*)connectionControl + 9) = 1;
    *((unsigned char*)connectionControl + 0x16) = 1;
    *((unsigned char*)connectionControl + 8) = 1;

    connectionBuffers->pConnectionData_10_ = (void*)AllocateWifiConnectionBuffer_ov031_02213230(0x10, (void*)0xd18);
    connectionBuffers->unknown_0_  = (void*)AllocateWifiConnectionBuffer_ov031_02213230(2, (void*)0x2300);
    connectionBuffers->pNetworkStartupSettings_4_  = (void*)AllocateWifiConnectionBuffer_ov031_02213230(4, (void*)0x58);
    connectionBuffers->pConnectionTestSettings_8_  = (void*)AllocateWifiConnectionBuffer_ov031_02213230(8, (void*)0xc);

    func_020ca3ec(0, connectionBuffers->pConnectionData_10_, 0xd18);
    func_020ca3ec(0, connectionBuffers->unknown_0_, 0x2300);
    func_020ca3ec(0, connectionBuffers->pNetworkStartupSettings_4_, 0x58);
    func_020ca3ec(0, connectionBuffers->pConnectionTestSettings_8_, 0xc);

    unsigned char* connectionData = (unsigned char*)connectionBuffers->pConnectionData_10_;
    connectionData[0xd0a] = startSettings->dmaChannel_8_;
    connectionData[0xd0b] = (connectionData[0xd0b] & ~0x3) | (startSettings->unknown_9_ & 0x3);

    void* connectionTestProcs = connectionBuffers->pConnectionTestSettings_8_;
    *(void**)connectionTestProcs = startSettings->pAllocate_0_;
    *(void**)((char*)connectionTestProcs + 4) = startSettings->pFree_4_;
    *(int*)((char*)connectionTestProcs + 8) = 0;

    connectionData[0xd0c] = (connectionData[0xd0c] & ~0xf) | (startSettings->connectionFilter_a_ & 0xf);
    connectionData[0xd0c] = (connectionData[0xd0c] & ~0x30) | ((startSettings->connectionTestMode_b_ & 3) << 4);

    func_ov031_0221add4((int)connectionData);

    int initResult = InitAccessPointConnection_ov031_0220c970(connectionBuffers->unknown_0_, 0x2300);
    if (initResult == 1 || initResult > 4) {
        FreeWifiConnectionBuffers_ov031_022132d4();
        return 0;
    }
    return 1;
}
