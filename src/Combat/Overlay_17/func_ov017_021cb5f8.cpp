#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_ov017_021b8478 func_ov017_021b8988
#endif

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

struct Struct_ov017_021cb5f8 {
    unsigned char unknown_0_[2];
    unsigned char enemySlots_2_[8];
    unsigned char enemyCount_a_0_ : 4;
    unsigned char unknown_a_4_ : 4;
    unsigned char unknown_b_[0x18 - 0xb];
};
struct Struct_ov017_021cb5f8_5 {
    unsigned char unknown_0_;
    unsigned char unknown_1_0_ : 4;
    unsigned char enemyGroupCount_1_4_ : 2;
    unsigned char unknown_1_6_ : 2;
    unsigned char unknown_2_[2];
    Struct_ov017_021cb5f8 enemyGroups_4_[3];
};
struct Struct_ov017_021cb5f8_6 {
    unsigned char unknown_0_[0x70];
    unsigned char upperEffectTurns_70_[15];
    unsigned char unknown_7f_[0x93 - 0x7f];
    unsigned char upperWearOffCounts_93_[15];
    unsigned char unknown_a2_[0xa4 - 0xa2];
};
struct Struct_ov017_021cb5f8_7 {
    unsigned char unknown_0_[8];
    unsigned short fieldMonsterId_8_;
    unsigned char unknown_a_[0x158 - 0xa];
    Struct_ov017_021cb5f8_6 enemyCurrentStats_158_[8];
};
struct Struct_ov017_021cb5f8_8 {
    unsigned int unknown_0_0_ : 3, unknown_0_3_ : 3, unknown_0_6_ : 3, unknown_1_1_ : 3, unknown_1_4_ : 3;
    unsigned int unknown_1_7_ : 3, unknown_2_2_ : 3, unknown_2_5_ : 3, unknown_3_0_ : 3, unknown_3_3_ : 3;
};
struct Struct_ov017_021cb5f8_2 {
    unsigned int unknown_0_0_ : 3, unknown_0_3_ : 3, unknown_0_6_ : 3, unknown_1_1_ : 3, unknown_1_4_ : 4;
};
struct Struct_ov017_021cb5f8_3 {
    unsigned short fieldMonsterId_0_;
    unsigned short combatantIndex_2_;
    Struct_ov017_021cb5f8_8 packedEffectCounts_4_;
    Struct_ov017_021cb5f8_2 packedEffectCounts_8_;
    unsigned char isEffectTurns_c_;
};
struct Struct_ov017_021cb5f8_4 {
    unsigned char kind_0_;
    unsigned char unknown_1_[3];
    Struct_ov017_021cb5f8_3 body_4_;
};
extern "C" void* func_ov017_021b8478(void*);
extern "C" void* func_0202ae24();
extern "C" void QueueOutgoingPacket_0205e330(void*, void*, int);

// USA: QueueBattleEnemyUpperEffectCountPackets_ov017_021cb5f8
extern "C" ARM void QueueBattleEnemyUpperEffectCountPackets_ov017_021cb5f8(Struct_ov017_021cb5f8_5* encounter) {
    GameState::GetInstance();
    GameResources* gameResources = GetGameResources();
    Struct_ov017_021cb5f8_7* battleSetup = (Struct_ov017_021cb5f8_7*)func_ov017_021b8478(gameResources->unknown_ptr_3718);
    void* packetQueue = func_0202ae24();
    for (int i = 0; i < encounter->enemyGroupCount_1_4_; i++) {
        Struct_ov017_021cb5f8* enemyGroup = &encounter->enemyGroups_4_[i];
        Struct_ov017_021cb5f8_4 effectTurnsPacket;
        Struct_ov017_021cb5f8_4 wearOffPacket;
        for (int j = 0; j < enemyGroup->enemyCount_a_0_; j++) {
            unsigned char enemySlot = enemyGroup->enemySlots_2_[j];
            if (enemySlot >= 8) continue;
            Struct_ov017_021cb5f8_6* currentStats = &battleSetup->enemyCurrentStats_158_[enemySlot];
            Struct_ov017_021cb5f8_3* body = &effectTurnsPacket.body_4_;
            effectTurnsPacket.kind_0_ = 0x61;
            body->fieldMonsterId_0_ = battleSetup->fieldMonsterId_8_;
            body->combatantIndex_2_ = enemyGroup->enemySlots_2_[j] + 0xc0;
            body->isEffectTurns_c_ = 1;
            body->packedEffectCounts_4_.unknown_0_0_ = currentStats->upperEffectTurns_70_[0];
            body->packedEffectCounts_4_.unknown_0_3_ = currentStats->upperEffectTurns_70_[1];
            body->packedEffectCounts_4_.unknown_0_6_ = currentStats->upperEffectTurns_70_[2];
            body->packedEffectCounts_4_.unknown_1_1_ = currentStats->upperEffectTurns_70_[3];
            body->packedEffectCounts_4_.unknown_1_4_ = currentStats->upperEffectTurns_70_[4];
            body->packedEffectCounts_4_.unknown_1_7_ = currentStats->upperEffectTurns_70_[5];
            body->packedEffectCounts_4_.unknown_2_2_ = currentStats->upperEffectTurns_70_[6];
            body->packedEffectCounts_4_.unknown_2_5_ = currentStats->upperEffectTurns_70_[7];
            body->packedEffectCounts_4_.unknown_3_0_ = currentStats->upperEffectTurns_70_[8];
            body->packedEffectCounts_4_.unknown_3_3_ = currentStats->upperEffectTurns_70_[9];
            body->packedEffectCounts_8_.unknown_0_0_ = currentStats->upperEffectTurns_70_[10];
            body->packedEffectCounts_8_.unknown_0_3_ = currentStats->upperEffectTurns_70_[11];
            body->packedEffectCounts_8_.unknown_0_6_ = currentStats->upperEffectTurns_70_[12];
            body->packedEffectCounts_8_.unknown_1_1_ = currentStats->upperEffectTurns_70_[13];
            body->packedEffectCounts_8_.unknown_1_4_ = currentStats->upperEffectTurns_70_[14];
            QueueOutgoingPacket_0205e330(packetQueue, &effectTurnsPacket, 0);
            body = &wearOffPacket.body_4_;
            wearOffPacket.kind_0_ = 0x61;
            body->fieldMonsterId_0_ = battleSetup->fieldMonsterId_8_;
            body->combatantIndex_2_ = enemyGroup->enemySlots_2_[j] + 0xc0;
            body->isEffectTurns_c_ = 0;
            body->packedEffectCounts_4_.unknown_0_0_ = currentStats->upperWearOffCounts_93_[0];
            body->packedEffectCounts_4_.unknown_0_3_ = currentStats->upperWearOffCounts_93_[1];
            body->packedEffectCounts_4_.unknown_0_6_ = currentStats->upperWearOffCounts_93_[2];
            body->packedEffectCounts_4_.unknown_1_1_ = currentStats->upperWearOffCounts_93_[3];
            body->packedEffectCounts_4_.unknown_1_4_ = currentStats->upperWearOffCounts_93_[4];
            body->packedEffectCounts_4_.unknown_1_7_ = currentStats->upperWearOffCounts_93_[5];
            body->packedEffectCounts_4_.unknown_2_2_ = currentStats->upperWearOffCounts_93_[6];
            body->packedEffectCounts_4_.unknown_2_5_ = currentStats->upperWearOffCounts_93_[7];
            body->packedEffectCounts_4_.unknown_3_0_ = currentStats->upperWearOffCounts_93_[8];
            body->packedEffectCounts_4_.unknown_3_3_ = currentStats->upperWearOffCounts_93_[9];
            body->packedEffectCounts_8_.unknown_0_0_ = currentStats->upperWearOffCounts_93_[10];
            body->packedEffectCounts_8_.unknown_0_3_ = currentStats->upperWearOffCounts_93_[11];
            body->packedEffectCounts_8_.unknown_0_6_ = currentStats->upperWearOffCounts_93_[12];
            body->packedEffectCounts_8_.unknown_1_1_ = currentStats->upperWearOffCounts_93_[13];
            body->packedEffectCounts_8_.unknown_1_4_ = currentStats->upperWearOffCounts_93_[14];
            QueueOutgoingPacket_0205e330(packetQueue, &wearOffPacket, 0);
        }
    }
}
