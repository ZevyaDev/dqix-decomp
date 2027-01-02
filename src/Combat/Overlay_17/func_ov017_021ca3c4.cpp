#if defined(jpn)
enum { Enum_ov017_021ca3c4_1816 = 0x508 };
#else
enum { Enum_ov017_021ca3c4_1816 = 0x718 };
#endif

#include <globaldefs.h>
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_ov017_021b8478 func_ov017_021b8988
#endif

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

extern "C" void* func_ov017_021b8478(void* battleManager);
extern "C" void* func_0202ae24(void);
extern "C" void QueueOutgoingPacket_0205e330(void* packetQueue, void* packet, int flags);

struct Struct_ov017_021ca3c4_3 {
    unsigned short currHP_0_;
    unsigned short currMP_2_;
    unsigned char unknown_4_[0x10];
    unsigned int statusFlags_14_;
    unsigned int unknown_18_;
    unsigned char unknown_1c_[0xa4 - 0x1c];
};

struct Struct_ov017_021ca3c4_4 {
    unsigned char unknown_0_[8];
    unsigned short fieldMonsterId_8_;
    unsigned char unknown_a_[0x158 - 0xa];
    Struct_ov017_021ca3c4_3 enemyCurrentStats_158_[8];
};

struct Struct_ov017_021ca3c4_5 {
    unsigned char unknown_0_[2];
    unsigned char enemySlots_2_[8];
    unsigned char enemyCount_a_0_ : 4;
    unsigned char unknown_a_4_ : 4;
    unsigned char unknown_b_[0x18 - 0xb];
};

struct Struct_ov017_021ca3c4_6 {
    unsigned char unknown_0_;
    unsigned char unknown_1_0_ : 4;
    unsigned char enemyGroupCount_1_4_ : 2;
    unsigned char unknown_1_6_ : 2;
    unsigned char unknown_2_[2];
    Struct_ov017_021ca3c4_5 enemyGroups_4_[4];
};

struct Struct_ov017_021ca3c4 {
    unsigned short fieldMonsterId_0_;
    unsigned short combatantIndex_2_;
    unsigned short currHP_4_;
    unsigned short currMP_6_;
    unsigned int statusFlags_8_;
    unsigned int timedEffectFlags_c_;
};

struct Struct_ov017_021ca3c4_2 {
    unsigned char kind_0_;
    unsigned char unknown_1_[3];
    Struct_ov017_021ca3c4 body_4_;
};

// USA: QueueEnemyStatusPackets_ov017_021ca3c4
extern "C" ARM void QueueEnemyStatusPackets_ov017_021ca3c4(Struct_ov017_021ca3c4_6* encounter) {
    unsigned char* gameResources = (unsigned char*)GetGameResources();
    void* battleManager = *(void**)(gameResources + 0x3000 + Enum_ov017_021ca3c4_1816);
    Struct_ov017_021ca3c4_4* battleSetup = (Struct_ov017_021ca3c4_4*)func_ov017_021b8478(battleManager);
    void* packetQueue = func_0202ae24();

    for (int i = 0; i < encounter->enemyGroupCount_1_4_; i++) {
        Struct_ov017_021ca3c4_5* enemyGroup = &encounter->enemyGroups_4_[i];
        Struct_ov017_021ca3c4_2 packet;
        for (int j = 0; j < enemyGroup->enemyCount_a_0_; j++) {
            unsigned char enemySlot = enemyGroup->enemySlots_2_[j];
            if (enemySlot >= 8) continue;
            Struct_ov017_021ca3c4_3* currentStats = &battleSetup->enemyCurrentStats_158_[enemySlot];
            Struct_ov017_021ca3c4* body = &packet.body_4_;

            packet.kind_0_ = 0x5c;
            body->fieldMonsterId_0_ = battleSetup->fieldMonsterId_8_;
            body->combatantIndex_2_ = enemyGroup->enemySlots_2_[j] + 0xc0;
            body->currHP_4_ = currentStats->currHP_0_;
            body->currMP_6_ = currentStats->currMP_2_;
            body->statusFlags_8_ = currentStats->statusFlags_14_;
            body->timedEffectFlags_c_ = currentStats->unknown_18_;
            QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
        }
    }
}
