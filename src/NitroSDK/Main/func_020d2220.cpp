#include <globaldefs.h>

extern "C" void RegisterSoundIPCCommandHandler_020d2820(void);
extern "C" void ResetSoundStatusBlock_020d2a48(void*);
struct Struct_020d217c_2;
extern "C" void func_020d248c(Struct_020d217c_2*);
extern "C" int AllocateSoundCommand_020d2404(int);
extern "C" void SendSoundCommands_020d24c4(int);

struct Struct_02112a60 {
    struct Struct_02112a60* pNext_0_;
    unsigned char unknown_4_[20];
};
extern struct Struct_02112a60 gSoundCommandPool_02112a60[256] __attribute__((aligned(32)));

extern int data_02114248;

struct Struct_02112780 {
    struct Struct_02112a60* pFreeHead_0_;
    int finishedBatchNumber_4_;
    struct Struct_02112a60* pPendingHead_8_;
    struct Struct_02112a60* pPendingTail_c_;
    void* pFreeTail_10_;
    int nextFinishedSlot_14_;
    int nextSendSlot_18_;
    int outstandingBatchCount_1c_;
    int nextBatchNumber_20_;
};
extern struct Struct_02112780 gSoundCommandQueue_02112780;

struct Struct_02113780 {
    unsigned char unknown_0_[0xac8];
    int pNext_ac8_;
};
extern struct Struct_02113780 data_02113780;

struct Struct_021127e0 {
    unsigned char unknown_0_[0x280];
};
extern struct Struct_021127e0 gSoundSharedState_021127e0;
extern struct Struct_021127e0* gSoundSharedState_021142c0;

struct Struct_020d2220 {
    void* unknown_0_;
    int commandId_4_;
    void* pSoundStatus_8_;
};

// USA: InitSoundCommandQueue_020d2220
extern "C" ARM void InitSoundCommandQueue_020d2220(void) {
    int i;
    struct Struct_020d2220* command;
    RegisterSoundIPCCommandHandler_020d2820();
    gSoundCommandQueue_02112780.pFreeHead_0_ = gSoundCommandPool_02112a60;
    for (i = 0; i < 255; i++) {
        gSoundCommandPool_02112a60[i].pNext_0_ = &gSoundCommandPool_02112a60[i + 1];
    }
    data_02113780.pNext_ac8_ = 0;
    gSoundCommandQueue_02112780.pFreeTail_10_ = &data_02114248;
    gSoundCommandQueue_02112780.pPendingHead_8_ = 0;
    gSoundCommandQueue_02112780.pPendingTail_c_ = 0;
    gSoundCommandQueue_02112780.outstandingBatchCount_1c_ = 0;
    gSoundCommandQueue_02112780.nextFinishedSlot_14_ = 0;
    gSoundCommandQueue_02112780.nextSendSlot_18_ = 0;
    gSoundCommandQueue_02112780.nextBatchNumber_20_ = 1;
    gSoundCommandQueue_02112780.finishedBatchNumber_4_ = 0;
    gSoundSharedState_021142c0 = &gSoundSharedState_021127e0;
    ResetSoundStatusBlock_020d2a48(&gSoundSharedState_021127e0);
    command = (struct Struct_020d2220*)AllocateSoundCommand_020d2404(1);
    if (command == 0) return;
    command->commandId_4_ = 0x1d;
    command->pSoundStatus_8_ = gSoundSharedState_021142c0;
    func_020d248c((Struct_020d217c_2*)command);
    SendSoundCommands_020d24c4(1);
}
