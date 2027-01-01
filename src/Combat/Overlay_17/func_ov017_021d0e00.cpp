#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" int func_02053c6c(unsigned char* gameObject);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021d0e00 {
    unsigned char kind_0_;
    unsigned char unknown_1_[3];
    unsigned char memberIndex_4_;
    unsigned char unknown_5_;
    unsigned char unknown_6_[14];
};

// USA: SendPartyMemberColor_ov017_021d0e00
extern "C" ARM void SendPartyMemberColor_ov017_021d0e00(int memberIndex) {
    void* packetQueue = func_0202ae24();
    struct Struct_ov017_021d0e00 packet;
    packet.kind_0_ = 0x18;
    unsigned char* body = &packet.memberIndex_4_;

    GameState* gameState = GameState::GetInstance();
    GameObject* member = gameState->GetPartyMemberByIndex(memberIndex);
    if (!member) return;
    int memberData = func_02053c6c((unsigned char*)member);
    if (!memberData) return;

    body[0] = (unsigned char)memberIndex;
    body[1] = *(unsigned char*)((char*)memberData + 0x56a);
    QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
