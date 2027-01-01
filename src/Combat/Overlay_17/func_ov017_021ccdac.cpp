#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" int func_02053c6c(unsigned char* gameObject);
struct PartyMemberData_020839dc;
extern "C" int CollectLearnedSpellIds_020839dc(struct PartyMemberData_020839dc* memberData, unsigned char* spellIds, int maxCount);
extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021ccdac {
    unsigned char kind_0_;
    unsigned char unknown_1_[3];
    unsigned char memberIndex_4_0_ : 3;
    unsigned char spellCount_4_3_ : 4;
    unsigned char unknown_4_7_ : 1;
    unsigned char spellIds_5_[15];
};

// USA: SendPartyMemberLearnedSpells_ov017_021ccdac
extern "C" ARM void SendPartyMemberLearnedSpells_ov017_021ccdac(int memberIndex) {
    GameState* gameState = GameState::GetInstance();
    GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(gameState, memberIndex);
    if (!partyMember) return;
    int memberData = func_02053c6c((unsigned char*)partyMember);
    if (!memberData) return;

    unsigned char learnedSpellIds[0x44];
    void* packetQueue;
    int sentCount;
    int packetIndex;
    int learnedSpellCount;

    learnedSpellCount = CollectLearnedSpellIds_020839dc((struct PartyMemberData_020839dc*)memberData, learnedSpellIds, 0x42);
    learnedSpellCount = learnedSpellCount & 0xff;

    packetQueue = func_0202ae24();
    struct Struct_ov017_021ccdac packet;
    packet.kind_0_ = 0xf;
    packet.memberIndex_4_0_ = memberIndex;

    sentCount = 0;
    packetIndex = 0;
    while (sentCount < learnedSpellCount) {
        int i;
        for (i = 0; i < 0xf; i++) {
            if (learnedSpellCount <= sentCount + i) break;
            packet.spellIds_5_[i] = learnedSpellIds[packetIndex * 15 + i];
        }
        packet.spellCount_4_3_ = i;
        QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
        sentCount += packet.spellCount_4_3_;
        packetIndex++;
    }
}
