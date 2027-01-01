#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" int func_02053c6c(unsigned char* gameObject);
struct Struct_02083a50;
extern "C" int CollectLearnedSkillEntryIds_02083a50(struct Struct_02083a50* memberData, short* skillEntryIds, int maxCount);
extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021ccfd0 {
    unsigned char kind_0_;
    unsigned char unknown_1_[3];
    unsigned char memberIndex_4_0_ : 3;
    unsigned char count_4_3_ : 3;
    unsigned char unknown_4_6_ : 2;
    unsigned char unknown_5_;
    short skillEntryIds_6_[7];
};

// USA: QueuePartyMemberLearnedSkillEntriesPackets_ov017_021ccfd0
extern "C" ARM void QueuePartyMemberLearnedSkillEntriesPackets_ov017_021ccfd0(int memberIndex) {
    GameState* gameState = GameState::GetInstance();
    GameObject* partyMember = GetPartyMemberBaseByIndex_0200ff1c(gameState, memberIndex);
    if (!partyMember) {
        return;
    }
    int memberData = func_02053c6c((unsigned char*)partyMember);
    if (!memberData) {
        return;
    }

    unsigned short learnedSkillEntryIds[288];
    void* packetQueue;
    int sentCount;
    int packetIndex;
    int learnedSkillEntryCount;

    learnedSkillEntryCount = (unsigned short)CollectLearnedSkillEntryIds_02083a50((struct Struct_02083a50*)memberData, (short*)learnedSkillEntryIds, 0x11f);
    packetQueue = func_0202ae24();
    sentCount = 0;
    packetIndex = 0;
    struct Struct_ov017_021ccfd0 packet;
    packet.kind_0_ = 0x10;
    packet.memberIndex_4_0_ = (unsigned char)memberIndex;

    while (sentCount < learnedSkillEntryCount) {
        int i = 0;
        for (; i < 7; i++) {
            if (learnedSkillEntryCount <= sentCount + i) {
                break;
            }
            packet.skillEntryIds_6_[i] = learnedSkillEntryIds[packetIndex * 7 + i];
        }
        packet.count_4_3_ = i;
        QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
        sentCount += packet.count_4_3_;
        packetIndex++;
    }
}
