#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021c8f3c_2 {
    unsigned short fieldMonsterId_0_;
    unsigned short zoneId_2_;
    unsigned short unknown_4_0_ : 4;
    short unknown_4_4_ : 3;
    unsigned short unknown_4_7_ : 9;
    short monsterId_6_;
    unsigned char monsterFlags_8_;
    unsigned char targetObjectIndex_9_;
    unsigned short nodeIndex_a_;
    unsigned short targetNodeId_c_;
};

struct Struct_ov017_021c8f3c_3 {
    unsigned short fieldMonsterId_0_;
    short facingAngle_2_;
    unsigned short positionX_4_;
    unsigned short positionY_6_;
    unsigned short positionZ_8_;
    unsigned char state_a_;
};

extern "C" void CopyFieldMonsterSpawnInfo_ov017_021c90b4(Struct_ov017_021c8f3c_2* destination, Struct_ov017_021c8f3c_2* source);
extern "C" void CopyFieldMonsterPlacement_ov017_021c90f8(Struct_ov017_021c8f3c_3* destination, Struct_ov017_021c8f3c_3* source);

struct Struct_ov017_021a1d98_3 {
    Object3D obj3D_0_;
    unsigned char unknown_ac_[0xb8 - 0xac];
    unsigned short nodeIndex_b8_;
    unsigned char unknown_ba_[0x130 - 0xba];
    int unknown_130_;
    unsigned char unknown_134_[0x164 - 0x134];
    unsigned short unknown_164_;
    unsigned short unknown_166_;
    unsigned short unknown_168_;
    unsigned short unknown_16a_;
    unsigned char unknown_16c_[0x17d - 0x16c];
    unsigned char unknown_17d_;
};

struct Struct_ov017_021c8f3c {
    unsigned char kind_0_;
    unsigned char unknown_1_[3];
    unsigned char payloadKind_4_0_ : 2;
    unsigned char unknown_5_;
    union {
        Struct_ov017_021c8f3c_2 unknown_0_;
        Struct_ov017_021c8f3c_3 unknown1_0_;
    } payload_6_;
};

// USA: SendFieldMonsterSpawn_ov017_021c8f3c
extern "C" ARM void SendFieldMonsterSpawn_ov017_021c8f3c(int objectIndex, int recipientIndex) {
    Struct_ov017_021c8f3c_2 spawnInfo;
    Struct_ov017_021c8f3c_3 placement;
    struct Struct_ov017_021c8f3c packet;

    struct Struct_ov017_021a1d98_3* monster = (struct Struct_ov017_021a1d98_3*)GameState::GetInstance()->GetMaybeFieldMonsterByIndex(objectIndex);
    if (monster == NULL) {
        return;
    }
    spawnInfo.fieldMonsterId_0_ = monster->unknown_16a_;
    spawnInfo.unknown_4_4_ = recipientIndex;
    spawnInfo.zoneId_2_ = monster->obj3D_0_.GetField06();
    spawnInfo.monsterId_6_ = monster->obj3D_0_.unknown_2_;
    spawnInfo.unknown_4_0_ = (unsigned short)((objectIndex - 0x70) % 12);
    spawnInfo.unknown_4_7_ = monster->unknown_168_;
    spawnInfo.monsterFlags_8_ = monster->unknown_17d_;
    spawnInfo.nodeIndex_a_ = monster->nodeIndex_b8_;
    spawnInfo.targetNodeId_c_ = monster->unknown_164_;
    spawnInfo.targetObjectIndex_9_ = monster->unknown_166_;

    placement.fieldMonsterId_0_ = monster->unknown_16a_;
    Vector3i* position = &monster->obj3D_0_.position_;
    placement.positionX_4_ = (short)(position->x >> 7);
    placement.positionY_6_ = (short)(position->y >> 7);
    placement.positionZ_8_ = (short)(position->z >> 7);
    placement.facingAngle_2_ = monster->obj3D_0_.rotation_.y;
    placement.state_a_ = monster->unknown_130_;

    void* packetQueue = func_0202ae24();
    packet.kind_0_ = 0x83;
    packet.payloadKind_4_0_ = 0;
    CopyFieldMonsterSpawnInfo_ov017_021c90b4(&packet.payload_6_.unknown_0_, &spawnInfo);
    QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);

    packet.kind_0_ = 0x83;
    packet.payloadKind_4_0_ = 1;
    CopyFieldMonsterPlacement_ov017_021c90f8(&packet.payload_6_.unknown1_0_, &placement);
    QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
