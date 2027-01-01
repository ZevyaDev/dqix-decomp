#if defined(jpn)
enum {Enum_ov017_021cc97c_2388=0x8bc};
#else
enum {Enum_ov017_021cc97c_2388=0x954};
#endif
#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);
extern "C" int func_02053c6c(unsigned char* gameObject);

struct Struct_ov017_021cc97c {
    unsigned char kind_0_;
    unsigned char unknown_1_[3];
    unsigned short memberIndex_4_;
    unsigned short takenVocations_6_;
    unsigned char revocationCounts_8_[12];
};

// USA: SendPartyMemberTakenVocationsAndRevocationCounts_ov017_021cc97c
extern "C" ARM void SendPartyMemberTakenVocationsAndRevocationCounts_ov017_021cc97c(int memberIndex) {
    GameState* gameState = GameState::GetInstance();
    GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(gameState, memberIndex);
    if (partyMember == NULL) return;
    int memberData = func_02053c6c((unsigned char*)partyMember);
    if (memberData == 0) return;

    void* packetQueue = func_0202ae24();
    Struct_ov017_021cc97c packet;
    packet.kind_0_ = 0xb;
    packet.memberIndex_4_ = (unsigned short)memberIndex;
    packet.takenVocations_6_ = *(unsigned short*)((char*)memberData + Enum_ov017_021cc97c_2388);
    int i;
    for (i = 0; i < 12; i++) {
        packet.revocationCounts_8_[i] = *(unsigned char*)((char*)memberData + (i + 1) + 0x186);
    }
    QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
