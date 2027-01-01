#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov017_021c41fc_348 = 0x150 };
#else
enum { Enum_ov017_021c41fc_348 = 0x15c };
#endif
#include "GameState/GameState.h"
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
struct Struct_02039df4;
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021c41fc {
    unsigned char flags_0_;
    unsigned char memberIndex_1_0_ : 4;
    unsigned char recipientIndex_1_4_ : 4;
    unsigned short zoneId_2_;
    unsigned short savedZoneId_4_;
};

struct Struct_ov017_021c41fc_2 {
    unsigned char kind_0_;
    unsigned char unknown_1_[3];
    struct Struct_ov017_021c41fc body_4_;
    unsigned char unknown_a_[0xa];
};

// USA: SendPartyMemberZone_ov017_021c41fc
extern "C" ARM void SendPartyMemberZone_ov017_021c41fc(int memberIndex, int recipientIndex) {
    GameState* gameState = GameState::GetInstance();
    ((int)GetGameResources());
    GameObject* partyMember = gameState->GetPartyMemberByIndex(memberIndex);
    if (partyMember == NULL) return;

    void* packetQueue = func_0202ae24();

    struct Struct_ov017_021c41fc_2 packet;
    struct Struct_ov017_021c41fc* body = &packet.body_4_;
    packet.kind_0_ = 0;
    body->memberIndex_1_0_ = memberIndex;
    body->zoneId_2_ = ((Object3D*)((struct Struct_02039df4*)partyMember))->GetField06();
    body->flags_0_ = 0;
    if (recipientIndex >= 0) {
        body->recipientIndex_1_4_ = recipientIndex;
        body->flags_0_ |= 1;
    } else {
        body->recipientIndex_1_4_ = 0;
    }

    int savedZoneId = *(int*)((char*)partyMember + Enum_ov017_021c41fc_348);
    if (savedZoneId < 0) {
        body->savedZoneId_4_ = 0;
    } else {
        body->savedZoneId_4_ = (unsigned short)savedZoneId;
        body->flags_0_ |= 2;
    }

    GameObject* currentLeader = gameState->GetUnknownGameObject();
    if (currentLeader != NULL && memberIndex == currentLeader->obj3D_.unknown_4_) {
        if (body->zoneId_2_ == 0x2710) {
            body->zoneId_2_ = 0x170c;
        } else if (body->zoneId_2_ == 0x2710 + 0x64) {
            body->zoneId_2_ = 0x1901;
        }

        if (body->savedZoneId_4_ != 0) {
            if (body->savedZoneId_4_ == 0x2710) {
                body->savedZoneId_4_ = 0x170c;
            } else if (body->savedZoneId_4_ == 0x2710 + 0x64) {
                body->savedZoneId_4_ = 0x1901;
            }
        }
    }

    QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
