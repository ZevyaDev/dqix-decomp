#include <globaldefs.h>
#include <NitroSDK/Mutex.h>

struct Struct_ov031_022054fc {
    unsigned short stackSize_0_;
    unsigned char contextPriority_2_, queueCapacity_3_;
};
struct Struct_ov031_02205620 { int bufferSize_0_, pBuffer_4_; };
struct Struct_ov031_02205524_2 {
    char unknown_0_[0xe0];
    Mutex unknown_e0_;
    int unknown_f8_;
    unsigned short consumeThreshold_fc_;
    signed char unknown_fe_;
    unsigned char unknown_ff_;
    char unknown_100_[0xa];
    unsigned short queuedByteLimit_10a_;
    int pFirstWaitingContext_10c_, pLastWaitingContext_110_;
    char queueEntries_114_[1];
};
struct Struct_ov031_02205524_3;
struct Struct_ov031_02205524_4 {
    char unknown_0_[0xe0];
    Mutex unknown_e0_;
    Struct_ov031_02205620 sendBuffer_f8_;
    int unknown_100_;
    int pFirstWaitingContext_104_, pLastWaitingContext_108_;
    Struct_ov031_02205524_3* pSocket_10c_;
    char queueEntries_110_[1];
};
struct Struct_ov031_02205524_3 {
    char unknown_0_[0x3c];
    Struct_ov031_02205620 receiveBuffer_3c_;
    int unknown_44_;
    Struct_ov031_02205620 packetBuffer_48_, unknown_50_, pendingSendBuffer_58_;
    int unknown_60_;
    Struct_ov031_02205524_2* pReceiveWorker_64_;
    Struct_ov031_02205524_4* pSendWorker_68_;
    char unknown_6c_[6];
    signed char isBlocking_72_, socketType_73_;
    char unknown_74_[12];
    char workerMemory_80_[1];
};
struct Struct_ov031_02205524 {
    signed char socketType_0_, isBlocking_1_;
    unsigned short receiveBufferSize_2_, consumeThreshold_4_, packetBufferSize_6_;
    unsigned short unknown_8_, pendingSendBufferSize_a_, sendRingBufferSize_c_, queuedByteLimit_e_;
    Struct_ov031_022054fc receiveWorkerSettings_10_, sendWorkerSettings_14_;
};
extern Struct_ov031_02205524_3* gSharedSendSocket_ov031_0224e1cc;
extern "C" int StartSocketWorker_ov031_02205648(int, void*, Struct_ov031_022054fc*);
extern "C" int AssignSocketBufferMemory_ov031_02205620(int, Struct_ov031_02205620*, int);

// USA: InitSocketFromSettings_ov031_02205524
extern "C" ARM int InitSocketFromSettings_ov031_02205524(Struct_ov031_02205524_3* socket, Struct_ov031_02205524* socketSettings) {
    socket->socketType_73_ = socketSettings->socketType_0_;
    socket->isBlocking_72_ = socketSettings->isBlocking_1_;
    int nextFreeAddress = (int)socket->workerMemory_80_;
    if (socketSettings->receiveBufferSize_2_) {
        Struct_ov031_02205524_2* receiveWorker = (Struct_ov031_02205524_2*)nextFreeAddress;
        socket->pReceiveWorker_64_ = receiveWorker;
        receiveWorker->consumeThreshold_fc_ = socketSettings->consumeThreshold_4_;
        nextFreeAddress = StartSocketWorker_ov031_02205648((int)receiveWorker->queueEntries_114_, receiveWorker, &socketSettings->receiveWorkerSettings_10_);
        nextFreeAddress = AssignSocketBufferMemory_ov031_02205620(nextFreeAddress, &socket->receiveBuffer_3c_, socketSettings->receiveBufferSize_2_);
        nextFreeAddress = AssignSocketBufferMemory_ov031_02205620(nextFreeAddress, &socket->unknown_50_, socketSettings->unknown_8_);
        receiveWorker->queuedByteLimit_10a_ = socketSettings->queuedByteLimit_e_;
        receiveWorker->pLastWaitingContext_110_ = 0;
        receiveWorker->pFirstWaitingContext_10c_ = 0;
    }
    if (socketSettings->packetBufferSize_6_) {
        Struct_ov031_02205524_4* sendWorker = (Struct_ov031_02205524_4*)nextFreeAddress;
        socket->pSendWorker_68_ = sendWorker;
        sendWorker->pSocket_10c_ = socket;
        nextFreeAddress = StartSocketWorker_ov031_02205648((int)sendWorker->queueEntries_110_, sendWorker, &socketSettings->sendWorkerSettings_14_);
        nextFreeAddress = AssignSocketBufferMemory_ov031_02205620(nextFreeAddress, &socket->packetBuffer_48_, socketSettings->packetBufferSize_6_);
        nextFreeAddress = AssignSocketBufferMemory_ov031_02205620(nextFreeAddress, &socket->pendingSendBuffer_58_, socketSettings->pendingSendBufferSize_a_);
        nextFreeAddress = AssignSocketBufferMemory_ov031_02205620(nextFreeAddress, &sendWorker->sendBuffer_f8_, socketSettings->sendRingBufferSize_c_);
        sendWorker->pLastWaitingContext_108_ = 0;
        sendWorker->pFirstWaitingContext_104_ = 0;
    } else socket->pSendWorker_68_ = gSharedSendSocket_ov031_0224e1cc->pSendWorker_68_;
    return nextFreeAddress;
}
