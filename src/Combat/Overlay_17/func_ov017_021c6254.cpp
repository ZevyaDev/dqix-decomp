#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021c6254 {
    unsigned char unknown_0_[8];
    unsigned short fieldMonsterId_8_;
};

struct Struct_ov017_021c6254_2 {
    unsigned char unknown_0_[2];
    unsigned char enemySlots_2_[8];
    unsigned char enemyCount_a_0_ : 4;
    unsigned char unknown_a_4_ : 4;
    unsigned char unknown_b_[0xd];
};

struct Struct_ov017_021c6254_3 {
    unsigned char unknown_0_[4];
    Struct_ov017_021c6254_2 enemyGroups_4_[1];
};

struct Struct_ov017_021c6254_4 {
    unsigned short fieldMonsterId_0_;
    unsigned short groupIndex_2_;
    unsigned char enemySlots_4_[8];
    unsigned char unknown_c_[4];
};

struct Struct_ov017_021c6254_5 {
    unsigned char kind_0_;
    unsigned char unknown_1_[3];
    Struct_ov017_021c6254_4 body_4_;
};

// USA: SendEncounterGroupEnemySlots_ov017_021c6254
extern "C" ARM void SendEncounterGroupEnemySlots_ov017_021c6254(char* battle, int groupIndex) {
    void* packetQueue = func_0202ae24();
    Struct_ov017_021c6254_5 packet;
    Struct_ov017_021c6254_4* body = &packet.body_4_;
    packet.kind_0_ = 0x62;
    body->fieldMonsterId_0_ = (*(Struct_ov017_021c6254**)(battle + 0x8e18))->fieldMonsterId_8_;
    Struct_ov017_021c6254_2* enemyGroup = &((Struct_ov017_021c6254_3*)(battle + 0x1b0 + 0x8000))->enemyGroups_4_[groupIndex];
    body->groupIndex_2_ = groupIndex;
    for (int i = 0; i < enemyGroup->enemyCount_a_0_; i++) {
        body->enemySlots_4_[i] = 0;
        body->enemySlots_4_[i] = enemyGroup->enemySlots_2_[i];
    }
    QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
}
