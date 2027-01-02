#include <globaldefs.h>

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_0202ae24(void);
extern "C" void* memset(void* dst, int value, unsigned int length);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);
extern "C" void SendEncounterGroupEnemySlots_ov017_021c6254(char* battle, int groupIndex);

struct Struct_ov017_021c6378_2 {
    unsigned char unknown_0_[8];
    unsigned short fieldMonsterId_8_;
};

struct Struct_ov017_021c6378_3 {
    unsigned char enemyCount_0_0_ : 4;
    unsigned char aliveEnemyCount_0_4_ : 4;
};

struct Struct_ov017_021c6378_4 {
    unsigned short monsterId_0_;
    unsigned char unknown_2_[8];
    Struct_ov017_021c6378_3 enemyCounts_a_;
    unsigned char usedActionMask_b_;
    unsigned char unknown_c_[0xc];
};

struct Struct_ov017_021c6378_5 {
    unsigned char unknown_0_;
    unsigned char unknown_1_0_ : 4;
    unsigned char enemyGroupCount_1_4_ : 2;
    unsigned char monsterKindCount_1_6_ : 2;
    unsigned char unknown_2_[2];
    Struct_ov017_021c6378_4 enemyGroups_4_[3];
};

struct Struct_ov017_021c6378_6 {
    unsigned short fieldMonsterId_0_;
    unsigned short monsterIds_2_[3];
    unsigned char usedActionMasks_8_[3];
    Struct_ov017_021c6378_3 enemyCounts_b_;
    Struct_ov017_021c6378_3 enemyCounts_c_;
    Struct_ov017_021c6378_3 enemyCounts_d_;
    unsigned char monsterKindCount_e_;
    unsigned char unknown_f_;
};

struct Struct_ov017_021c6378 {
    unsigned char kind_0_;
    unsigned char unknown_1_[3];
    Struct_ov017_021c6378_6 body_4_;
};

// USA: SendEncounterEnemyGroups_ov017_021c6378
extern "C" ARM void SendEncounterEnemyGroups_ov017_021c6378(char* battle) {
    void* packetQueue = func_0202ae24();
    Struct_ov017_021c6378 packet;
    packet.kind_0_ = 0x40;
    Struct_ov017_021c6378_6* body = &packet.body_4_;
    memset(body, 0, sizeof(Struct_ov017_021c6378_6));
    body->fieldMonsterId_0_ = (*(Struct_ov017_021c6378_2**)(battle + 0x8e18))->fieldMonsterId_8_;
    Struct_ov017_021c6378_5* encounter = (Struct_ov017_021c6378_5*)(battle + 0x1b0 + 0x8000);
    body->monsterKindCount_e_ = encounter->monsterKindCount_1_6_;
    for (int i = 0; i < encounter->enemyGroupCount_1_4_; i++) {
        body->monsterIds_2_[i] = encounter->enemyGroups_4_[i].monsterId_0_;
        body->usedActionMasks_8_[i] = encounter->enemyGroups_4_[i].usedActionMask_b_;
        if (i == 0) {
            body->enemyCounts_b_.enemyCount_0_0_ = encounter->enemyGroups_4_[i].enemyCounts_a_.enemyCount_0_0_;
            body->enemyCounts_b_.aliveEnemyCount_0_4_ = encounter->enemyGroups_4_[i].enemyCounts_a_.aliveEnemyCount_0_4_;
        } else if (i == 1) {
            body->enemyCounts_c_.enemyCount_0_0_ = encounter->enemyGroups_4_[i].enemyCounts_a_.enemyCount_0_0_;
            body->enemyCounts_c_.aliveEnemyCount_0_4_ = encounter->enemyGroups_4_[i].enemyCounts_a_.aliveEnemyCount_0_4_;
        } else if (i == 2) {
            body->enemyCounts_d_.enemyCount_0_0_ = encounter->enemyGroups_4_[i].enemyCounts_a_.enemyCount_0_0_;
            body->enemyCounts_d_.aliveEnemyCount_0_4_ = encounter->enemyGroups_4_[i].enemyCounts_a_.aliveEnemyCount_0_4_;
        }
    }
    QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
    for (int i = 0; i < encounter->enemyGroupCount_1_4_; i++) {
        SendEncounterGroupEnemySlots_ov017_021c6254(battle, i);
    }
}
