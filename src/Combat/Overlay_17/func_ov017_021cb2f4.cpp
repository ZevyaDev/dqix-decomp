#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" void* GetBattle_ov017_021b8470(void* battleManager);
extern "C" int GetProtagonistObjectIndex_020100a8(GameState* gameState);

struct Struct_ov017_021cb2f4_2 {
    unsigned int unknown_0_0_ : 3;
    unsigned int unknown_0_3_ : 3;
    unsigned int unknown_0_6_ : 3;
    unsigned int unknown_1_1_ : 3;
    unsigned int unknown_1_4_ : 3;
    unsigned int unknown_1_7_ : 3;
    unsigned int unknown_2_2_ : 3;
    unsigned int unknown_2_5_ : 3;
    unsigned int unknown_3_0_ : 3;
    unsigned int unknown_3_3_ : 3;
    unsigned int unknown_3_6_ : 2;
};

struct Struct_ov017_021cb2f4_3 {
    unsigned char unknown_0_[4];
    unsigned short fieldMonsterId_4_;
    unsigned short combatantIndex_6_;
    Struct_ov017_021cb2f4_2 packedEffectCounts_8_;
    Struct_ov017_021cb2f4_2 packedEffectCounts_c_;
    unsigned short transformMonsterId_10_;
    unsigned char isEffectTurns_12_;
};

struct Struct_ov017_021cb2f4_4 {
    unsigned char unknown_0_[0x36];
    unsigned short transformMonsterId_36_;
    unsigned char unknown_38_[0x5c - 0x38];
    unsigned char unknown_5c_[0x14];
    unsigned char unknown_70_[0x7f - 0x70];
    unsigned char unknown_7f_[0x14];
    unsigned char unknown_93_[0xa4 - 0x93];
};

struct Struct_ov017_021cb2f4 {
    unsigned char unknown_0_[8];
    unsigned short fieldMonsterId_8_;
    unsigned char unknown_a_[0x2a - 0xa];
    signed char ownerObjectIndex_2a_;
    unsigned char unknown_2b_[0x158 - 0x2b];
    Struct_ov017_021cb2f4_4 enemyCurrentStats_158_[8];
};

// USA: HandleBattleEnemyLowerEffectCountPacket_ov017_021cb2f4
extern "C" ARM void HandleBattleEnemyLowerEffectCountPacket_ov017_021cb2f4(int senderIndex, Struct_ov017_021cb2f4_3* packet, GameState* gameState, unsigned char* gameResources) {
#if defined(jpn)
    void* battleManager = *(void**)(gameResources + 0x3000 + 0x508);
#else
    void* battleManager = *(void**)(gameResources + 0x3000 + 0x718);
#endif
    void* battle = GetBattle_ov017_021b8470(battleManager);
    if (!battle) return;
    Struct_ov017_021cb2f4* battleSetup = *(Struct_ov017_021cb2f4**)((unsigned char*)battle + 0x8000 + 0xe18);
    if (!battleSetup) return;
    int protagonistObjectIndex = GetProtagonistObjectIndex_020100a8(gameState);
    if (battleSetup->ownerObjectIndex_2a_ == protagonistObjectIndex) return;
    if (battleSetup->fieldMonsterId_8_ != packet->fieldMonsterId_4_) return;
    int enemySlot = (int)packet->combatantIndex_6_ - 0xc0;
    if (enemySlot < 0) return;
    if (enemySlot >= 8) return;
    Struct_ov017_021cb2f4_4* currentStats = &battleSetup->enemyCurrentStats_158_[enemySlot];
    if (packet->isEffectTurns_12_ == 1) {
        currentStats->unknown_5c_[0] = (unsigned char)packet->packedEffectCounts_8_.unknown_0_0_;
        currentStats->unknown_5c_[1] = (unsigned char)packet->packedEffectCounts_8_.unknown_0_3_;
        currentStats->unknown_5c_[2] = (unsigned char)packet->packedEffectCounts_8_.unknown_0_6_;
        currentStats->unknown_5c_[3] = (unsigned char)packet->packedEffectCounts_8_.unknown_1_1_;
        currentStats->unknown_5c_[4] = (unsigned char)packet->packedEffectCounts_8_.unknown_1_4_;
        currentStats->unknown_5c_[5] = (unsigned char)packet->packedEffectCounts_8_.unknown_1_7_;
        currentStats->unknown_5c_[6] = (unsigned char)packet->packedEffectCounts_8_.unknown_2_2_;
        currentStats->unknown_5c_[7] = (unsigned char)packet->packedEffectCounts_8_.unknown_2_5_;
        currentStats->unknown_5c_[8] = (unsigned char)packet->packedEffectCounts_8_.unknown_3_0_;
        currentStats->unknown_5c_[9] = (unsigned char)packet->packedEffectCounts_8_.unknown_3_3_;
        currentStats->unknown_5c_[10] = (unsigned char)packet->packedEffectCounts_c_.unknown_0_0_;
        currentStats->unknown_5c_[11] = (unsigned char)packet->packedEffectCounts_c_.unknown_0_3_;
        currentStats->unknown_5c_[12] = (unsigned char)packet->packedEffectCounts_c_.unknown_0_6_;
        currentStats->unknown_5c_[13] = (unsigned char)packet->packedEffectCounts_c_.unknown_1_1_;
        currentStats->unknown_5c_[14] = (unsigned char)packet->packedEffectCounts_c_.unknown_1_4_;
        currentStats->unknown_5c_[15] = (unsigned char)packet->packedEffectCounts_c_.unknown_1_7_;
        currentStats->unknown_5c_[16] = (unsigned char)packet->packedEffectCounts_c_.unknown_2_2_;
        currentStats->unknown_5c_[17] = (unsigned char)packet->packedEffectCounts_c_.unknown_2_5_;
        currentStats->unknown_5c_[18] = (unsigned char)packet->packedEffectCounts_c_.unknown_3_0_;
        currentStats->unknown_5c_[19] = (unsigned char)packet->packedEffectCounts_c_.unknown_3_3_;
        currentStats->transformMonsterId_36_ = packet->transformMonsterId_10_;
    } else {
        currentStats->unknown_7f_[0] = (unsigned char)packet->packedEffectCounts_8_.unknown_0_0_;
        currentStats->unknown_7f_[1] = (unsigned char)packet->packedEffectCounts_8_.unknown_0_3_;
        currentStats->unknown_7f_[2] = (unsigned char)packet->packedEffectCounts_8_.unknown_0_6_;
        currentStats->unknown_7f_[3] = (unsigned char)packet->packedEffectCounts_8_.unknown_1_1_;
        currentStats->unknown_7f_[4] = (unsigned char)packet->packedEffectCounts_8_.unknown_1_4_;
        currentStats->unknown_7f_[5] = (unsigned char)packet->packedEffectCounts_8_.unknown_1_7_;
        currentStats->unknown_7f_[6] = (unsigned char)packet->packedEffectCounts_8_.unknown_2_2_;
        currentStats->unknown_7f_[7] = (unsigned char)packet->packedEffectCounts_8_.unknown_2_5_;
        currentStats->unknown_7f_[8] = (unsigned char)packet->packedEffectCounts_8_.unknown_3_0_;
        currentStats->unknown_7f_[9] = (unsigned char)packet->packedEffectCounts_8_.unknown_3_3_;
        currentStats->unknown_7f_[10] = (unsigned char)packet->packedEffectCounts_c_.unknown_0_0_;
        currentStats->unknown_7f_[11] = (unsigned char)packet->packedEffectCounts_c_.unknown_0_3_;
        currentStats->unknown_7f_[12] = (unsigned char)packet->packedEffectCounts_c_.unknown_0_6_;
        currentStats->unknown_7f_[13] = (unsigned char)packet->packedEffectCounts_c_.unknown_1_1_;
        currentStats->unknown_7f_[14] = (unsigned char)packet->packedEffectCounts_c_.unknown_1_4_;
        currentStats->unknown_7f_[15] = (unsigned char)packet->packedEffectCounts_c_.unknown_1_7_;
        currentStats->unknown_7f_[16] = (unsigned char)packet->packedEffectCounts_c_.unknown_2_2_;
        currentStats->unknown_7f_[17] = (unsigned char)packet->packedEffectCounts_c_.unknown_2_5_;
        currentStats->unknown_7f_[18] = (unsigned char)packet->packedEffectCounts_c_.unknown_3_0_;
        currentStats->unknown_7f_[19] = (unsigned char)packet->packedEffectCounts_c_.unknown_3_3_;
    }
}
