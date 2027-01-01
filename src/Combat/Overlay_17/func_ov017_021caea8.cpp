#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_ov017_021b8478 func_ov017_021b8988
#endif

#if defined(jpn)
#define func_0202ae24 func_0202a9dc
#endif

struct Struct_ov017_021caea8 {
    unsigned char unknown_0_[2];
    unsigned char enemySlots_2_[8];
    unsigned char enemyCount_a_0_ : 4;
    unsigned char unknown_a_4_ : 4;
    unsigned char unknown_b_[0x18 - 0xb];
};
struct Struct_ov017_021caea8_4 {
    unsigned char unknown_0_;
    unsigned char unknown_1_0_ : 4;
    unsigned char enemyGroupCount_1_4_ : 2;
    unsigned char unknown_1_6_ : 2;
    unsigned char unknown_2_[2];
    Struct_ov017_021caea8 enemyGroups_4_[3];
};
struct Struct_ov017_021caea8_5 {
    unsigned char unknown_0_[0x36];
    unsigned short transformMonsterId_36_;
    unsigned char unknown_38_[0x5c - 0x38];
    unsigned char effectTurns_5c_[20];
    unsigned char unknown_70_[0x7f - 0x70];
    unsigned char wearOffCounts_7f_[20];
    unsigned char unknown_93_[0xa4 - 0x93];
};
struct Struct_ov017_021caea8_6 {
    unsigned char unknown_0_[8];
    unsigned short fieldMonsterId_8_;
    unsigned char unknown_a_[0x158 - 0xa];
    Struct_ov017_021caea8_5 enemyCurrentStats_158_[8];
};
struct Struct_ov017_021caea8_7 {
    unsigned int unknown_0_0_ : 3, unknown_0_3_ : 3, unknown_0_6_ : 3, unknown_1_1_ : 3, unknown_1_4_ : 3;
    unsigned int unknown_1_7_ : 3, unknown_2_2_ : 3, unknown_2_5_ : 3, unknown_3_0_ : 3, unknown_3_3_ : 3;
};
struct Struct_ov017_021caea8_2 {
    unsigned short fieldMonsterId_0_;
    unsigned short combatantIndex_2_;
    Struct_ov017_021caea8_7 packedEffectCounts_4_;
    Struct_ov017_021caea8_7 packedEffectCounts_8_;
    unsigned short transformMonsterId_c_;
    unsigned char isEffectTurns_e_;
    unsigned char unknown_f_;
};
struct Struct_ov017_021caea8_3 {
    unsigned char kind_0_;
    unsigned char unknown_1_[3];
    Struct_ov017_021caea8_2 body_4_;
};
extern "C" void* func_ov017_021b8478(void*);
extern "C" void* func_0202ae24();
extern "C" void QueueOutgoingPacket_0205e330(void*, void*, int);

// USA: QueueBattleEnemyLowerEffectCountPackets_ov017_021caea8
extern "C" ARM void QueueBattleEnemyLowerEffectCountPackets_ov017_021caea8(Struct_ov017_021caea8_4* encounter) {
    GameState::GetInstance();
    GameResources* gameResources = GetGameResources();
    Struct_ov017_021caea8_6* battleSetup = (Struct_ov017_021caea8_6*)func_ov017_021b8478(gameResources->unknown_ptr_3718);
    void* packetQueue = func_0202ae24();
    for (int i = 0; i < encounter->enemyGroupCount_1_4_; i++) {
        Struct_ov017_021caea8* enemyGroup = &encounter->enemyGroups_4_[i];
        Struct_ov017_021caea8_3 effectTurnsPacket;
        Struct_ov017_021caea8_3 wearOffPacket;
        for (int j = 0; j < enemyGroup->enemyCount_a_0_; j++) {
            unsigned char enemySlot = enemyGroup->enemySlots_2_[j];
            if (enemySlot >= 8) continue;
            Struct_ov017_021caea8_5* currentStats = &battleSetup->enemyCurrentStats_158_[enemySlot];
            Struct_ov017_021caea8_2* body = &effectTurnsPacket.body_4_;
            effectTurnsPacket.kind_0_ = 0x60;
            body->fieldMonsterId_0_ = battleSetup->fieldMonsterId_8_;
            body->combatantIndex_2_ = enemyGroup->enemySlots_2_[j] + 0xc0;
            body->isEffectTurns_e_ = 1;
            body->packedEffectCounts_4_.unknown_0_0_ = currentStats->effectTurns_5c_[0];
            body->packedEffectCounts_4_.unknown_0_3_ = currentStats->effectTurns_5c_[1];
            body->packedEffectCounts_4_.unknown_0_6_ = currentStats->effectTurns_5c_[2];
            body->packedEffectCounts_4_.unknown_1_1_ = currentStats->effectTurns_5c_[3];
            body->packedEffectCounts_4_.unknown_1_4_ = currentStats->effectTurns_5c_[4];
            body->packedEffectCounts_4_.unknown_1_7_ = currentStats->effectTurns_5c_[5];
            body->packedEffectCounts_4_.unknown_2_2_ = currentStats->effectTurns_5c_[6];
            body->packedEffectCounts_4_.unknown_2_5_ = currentStats->effectTurns_5c_[7];
            body->packedEffectCounts_4_.unknown_3_0_ = currentStats->effectTurns_5c_[8];
            body->packedEffectCounts_4_.unknown_3_3_ = currentStats->effectTurns_5c_[9];
            body->packedEffectCounts_8_.unknown_0_0_ = currentStats->effectTurns_5c_[10];
            body->packedEffectCounts_8_.unknown_0_3_ = currentStats->effectTurns_5c_[11];
            body->packedEffectCounts_8_.unknown_0_6_ = currentStats->effectTurns_5c_[12];
            body->packedEffectCounts_8_.unknown_1_1_ = currentStats->effectTurns_5c_[13];
            body->packedEffectCounts_8_.unknown_1_4_ = currentStats->effectTurns_5c_[14];
            body->packedEffectCounts_8_.unknown_1_7_ = currentStats->effectTurns_5c_[15];
            body->packedEffectCounts_8_.unknown_2_2_ = currentStats->effectTurns_5c_[16];
            body->packedEffectCounts_8_.unknown_2_5_ = currentStats->effectTurns_5c_[17];
            body->packedEffectCounts_8_.unknown_3_0_ = currentStats->effectTurns_5c_[18];
            body->packedEffectCounts_8_.unknown_3_3_ = currentStats->effectTurns_5c_[19];
            body->transformMonsterId_c_ = currentStats->transformMonsterId_36_;
            QueueOutgoingPacket_0205e330(packetQueue, &effectTurnsPacket, 0);
            body = &wearOffPacket.body_4_;
            wearOffPacket.kind_0_ = 0x60;
            body->fieldMonsterId_0_ = battleSetup->fieldMonsterId_8_;
            body->combatantIndex_2_ = enemyGroup->enemySlots_2_[j] + 0xc0;
            body->isEffectTurns_e_ = 0;
            body->packedEffectCounts_4_.unknown_0_0_ = currentStats->wearOffCounts_7f_[0];
            body->packedEffectCounts_4_.unknown_0_3_ = currentStats->wearOffCounts_7f_[1];
            body->packedEffectCounts_4_.unknown_0_6_ = currentStats->wearOffCounts_7f_[2];
            body->packedEffectCounts_4_.unknown_1_1_ = currentStats->wearOffCounts_7f_[3];
            body->packedEffectCounts_4_.unknown_1_4_ = currentStats->wearOffCounts_7f_[4];
            body->packedEffectCounts_4_.unknown_1_7_ = currentStats->wearOffCounts_7f_[5];
            body->packedEffectCounts_4_.unknown_2_2_ = currentStats->wearOffCounts_7f_[6];
            body->packedEffectCounts_4_.unknown_2_5_ = currentStats->wearOffCounts_7f_[7];
            body->packedEffectCounts_4_.unknown_3_0_ = currentStats->wearOffCounts_7f_[8];
            body->packedEffectCounts_4_.unknown_3_3_ = currentStats->wearOffCounts_7f_[9];
            body->packedEffectCounts_8_.unknown_0_0_ = currentStats->wearOffCounts_7f_[10];
            body->packedEffectCounts_8_.unknown_0_3_ = currentStats->wearOffCounts_7f_[11];
            body->packedEffectCounts_8_.unknown_0_6_ = currentStats->wearOffCounts_7f_[12];
            body->packedEffectCounts_8_.unknown_1_1_ = currentStats->wearOffCounts_7f_[13];
            body->packedEffectCounts_8_.unknown_1_4_ = currentStats->wearOffCounts_7f_[14];
            body->packedEffectCounts_8_.unknown_1_7_ = currentStats->wearOffCounts_7f_[15];
            body->packedEffectCounts_8_.unknown_2_2_ = currentStats->wearOffCounts_7f_[16];
            body->packedEffectCounts_8_.unknown_2_5_ = currentStats->wearOffCounts_7f_[17];
            body->packedEffectCounts_8_.unknown_3_0_ = currentStats->wearOffCounts_7f_[18];
            body->packedEffectCounts_8_.unknown_3_3_ = currentStats->wearOffCounts_7f_[19];
            QueueOutgoingPacket_0205e330(packetQueue, &wearOffPacket, 0);
        }
    }
}
