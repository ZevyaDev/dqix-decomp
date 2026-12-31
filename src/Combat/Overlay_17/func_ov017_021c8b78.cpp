#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021c8b78 {
    unsigned char kind_0_;
    unsigned char unknown_1_[3];
    unsigned short battleId_4_;
    unsigned char unknown_6_[14];
};

// USA: SendBattleAbort_ov017_021c8b78
extern "C" ARM void SendBattleAbort_ov017_021c8b78(unsigned short battleId) {
    GameState::GetInstance();
    void* packetQueue = func_0202ae24();

    Struct_ov017_021c8b78 packet;
    packet.kind_0_ = 0x7a;
    packet.battleId_4_ = battleId;
    QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
