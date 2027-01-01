#include <globaldefs.h>
#include "GameState/GameState.h"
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

struct Struct_ov017_021ca534_4 {
    unsigned char unknown_0_[4];
    unsigned short maxHP_4_;
    unsigned short maxMP_6_;
    unsigned short attack_8_;
    unsigned short defense_a_;
    unsigned char unknown_c_[0x22 - 0xc];
    unsigned short poisonType_22_0_ : 2;
    unsigned short inactiveCause_22_2_ : 4;
    unsigned short dazzleType_22_6_ : 3;
    unsigned short fourceType_23_1_ : 3;
    unsigned short enthrallKind_23_4_ : 2;
    unsigned short unknown_23_6_ : 2;
    unsigned char tensionStage_24_;
    unsigned char nameSuffixIndex_25_;
    unsigned char unknown_26_[0xa4 - 0x26];
};

struct Struct_ov017_021ca534_5 {
    unsigned char unknown_0_[8];
    unsigned short fieldMonsterId_8_;
    unsigned char unknown_a_[0x158 - 0xa];
    Struct_ov017_021ca534_4 enemyCurrentStats_158_[8];
};

struct Struct_ov017_021ca534_6 {
    unsigned char unknown_0_[2];
    unsigned char enemySlots_2_[8];
    unsigned char enemyCount_a_0_ : 4;
    unsigned char unknown_a_4_ : 4;
    unsigned char unknown_b_[0x18 - 0xb];
};

struct Struct_ov017_021ca534 {
    unsigned char unknown_0_;
    unsigned char unknown_1_0_ : 4;
    unsigned char enemyGroupCount_1_4_ : 2;
    unsigned char unknown_1_6_ : 2;
    unsigned char unknown_2_[2];
    Struct_ov017_021ca534_6 enemyGroups_4_[4];
};

struct Struct_ov017_021ca534_2 {
    unsigned short fieldMonsterId_0_;
    unsigned short combatantIndex_2_;
    unsigned short poisonType_4_0_ : 2;
    unsigned short inactiveCause_4_2_ : 4;
    unsigned short dazzleType_4_6_ : 3;
    unsigned short fourceType_5_1_ : 3;
    unsigned short enthrallKind_5_4_ : 2;
    unsigned short unknown_5_6_ : 2;
    unsigned char tensionStage_6_;
    unsigned char nameSuffixIndex_7_;
    unsigned short maxHP_8_;
    unsigned short maxMP_a_;
    unsigned short attack_c_;
    unsigned short defense_e_;
};

struct Struct_ov017_021ca534_3 {
    unsigned char kind_0_;
    unsigned char unknown_1_[3];
    Struct_ov017_021ca534_2 body_4_;
};

// USA: SendEnemyStatusFieldsAndStats_ov017_021ca534
extern "C" ARM void SendEnemyStatusFieldsAndStats_ov017_021ca534(Struct_ov017_021ca534* encounter) {
#if defined(jpn)
 enum { Enum_ov017_021ca534_1816 = 0x508 };
#else
 enum { Enum_ov017_021ca534_1816 = 0x718 };
#endif
    GameState::GetInstance();
    unsigned char* gameResources = (unsigned char*)GetGameResources();
    void* battleManager = *(void**)(gameResources + 0x3000 + Enum_ov017_021ca534_1816);
    Struct_ov017_021ca534_5* battleSetup = (Struct_ov017_021ca534_5*)func_ov017_021b8478(battleManager);
    void* packetQueue = func_0202ae24();

    for (int i = 0; i < encounter->enemyGroupCount_1_4_; i++) {
        Struct_ov017_021ca534_6* enemyGroup = &encounter->enemyGroups_4_[i];
        Struct_ov017_021ca534_3 packet;
        for (int j = 0; j < enemyGroup->enemyCount_a_0_; j++) {
            unsigned char enemySlot = enemyGroup->enemySlots_2_[j];
            if (enemySlot >= 8) continue;
            Struct_ov017_021ca534_4* currentStats = &battleSetup->enemyCurrentStats_158_[enemySlot];
            Struct_ov017_021ca534_2* body = &packet.body_4_;

            packet.kind_0_ = 0x5d;
            body->fieldMonsterId_0_ = battleSetup->fieldMonsterId_8_;
            body->combatantIndex_2_ = enemyGroup->enemySlots_2_[j] + 0xc0;
            body->poisonType_4_0_ = (unsigned char)currentStats->poisonType_22_0_;
            body->inactiveCause_4_2_ = (unsigned char)currentStats->inactiveCause_22_2_;
            body->dazzleType_4_6_ = (unsigned char)currentStats->dazzleType_22_6_;
            body->fourceType_5_1_ = (unsigned char)currentStats->fourceType_23_1_;
            body->enthrallKind_5_4_ = (unsigned char)currentStats->enthrallKind_23_4_;
            body->tensionStage_6_ = currentStats->tensionStage_24_;
            body->nameSuffixIndex_7_ = currentStats->nameSuffixIndex_25_;
            body->maxHP_8_ = currentStats->maxHP_4_;
            body->maxMP_a_ = currentStats->maxMP_6_;
            body->attack_c_ = currentStats->attack_8_;
            body->defense_e_ = currentStats->defense_a_;
            QueueOutgoingPacket_0205e330(packetQueue, &packet, 0);
        }
    }
}
