#include <globaldefs.h>

#if defined(jpn)
enum { Enum_ov017_021ca6dc_14104 = 0x3508 };
#else
enum { Enum_ov017_021ca6dc_14104 = 0x3718 };
#endif
#include "GameState/GameState.h"

#if defined(jpn)
#define func_ov017_021b8478 func_ov017_021b8988
#endif

extern "C" void* func_ov017_021b8478(void* battleManager);
extern "C" int GetProtagonistObjectIndex_020100a8(GameState* gameState);

struct Struct_ov017_021ca6dc {
    unsigned short poisonType_0_0_ : 2;
    unsigned short inactiveCause_0_2_ : 4;
    unsigned short dazzleType_0_6_ : 3;
    unsigned short fourceType_1_1_ : 3;
    unsigned short enthrallKind_1_4_ : 2;
    unsigned short unknown_1_6_ : 2;
};

struct Struct_ov017_021ca6dc_2 {
    char unknown_0_[4];
    unsigned short maxHP_4_;
    unsigned short maxMP_6_;
    unsigned short attack_8_;
    unsigned short defense_a_;
    char unknown_c_[0x22 - 0xc];
    struct Struct_ov017_021ca6dc statusFields_22_;
    unsigned char tensionStage_24_;
    unsigned char nameSuffixIndex_25_;
};

struct ModifiableCombatStats_020886dc_2;
extern "C" void SetFourceType_02088818(struct ModifiableCombatStats_020886dc_2* stats, unsigned short fourceType);

struct Struct_ov017_021ca6dc_3 {
    char unknown_0_[4];
    unsigned short fieldMonsterId_4_;
    unsigned short combatantIndex_6_;
    struct Struct_ov017_021ca6dc statusFields_8_;
    unsigned char tensionStage_a_;
    unsigned char nameSuffixIndex_b_;
    unsigned short maxHP_c_;
    unsigned short maxMP_e_;
    unsigned short attack_10_;
    unsigned short defense_12_;
};

// USA: HandleEnemyStatusFieldsAndStatsPacket_ov017_021ca6dc
extern "C" ARM void HandleEnemyStatusFieldsAndStatsPacket_ov017_021ca6dc(void* senderIndex, struct Struct_ov017_021ca6dc_3* packet, GameState* gameState, char* gameResources) {
    void* battleSetup = func_ov017_021b8478(*(void**)(gameResources + Enum_ov017_021ca6dc_14104));
    if (!battleSetup) {
        return;
    }
    int protagonistObjectIndex = GetProtagonistObjectIndex_020100a8(gameState);
    if (*(signed char*)((char*)battleSetup + 0x2a) == protagonistObjectIndex) {
        return;
    }
    if (*(unsigned short*)((char*)battleSetup + 0x8) != packet->fieldMonsterId_4_) {
        return;
    }
    int enemySlot = packet->combatantIndex_6_ - 0xc0;
    if (enemySlot < 0) {
        return;
    }
    if (enemySlot >= 8) {
        return;
    }
    struct Struct_ov017_021ca6dc_2* currentStats = (struct Struct_ov017_021ca6dc_2*)((char*)battleSetup + 0x158 + enemySlot * 0xa4);
    unsigned char poisonType = packet->statusFields_8_.poisonType_0_0_;
    currentStats->statusFields_22_.poisonType_0_0_ = poisonType;
    unsigned char inactiveCause = packet->statusFields_8_.inactiveCause_0_2_;
    currentStats->statusFields_22_.inactiveCause_0_2_ = inactiveCause;
    unsigned char dazzleType = packet->statusFields_8_.dazzleType_0_6_;
    currentStats->statusFields_22_.dazzleType_0_6_ = dazzleType;
    unsigned char fourceType = packet->statusFields_8_.fourceType_1_1_;
    SetFourceType_02088818((struct ModifiableCombatStats_020886dc_2*)currentStats, fourceType);
    unsigned char enthrallKind = packet->statusFields_8_.enthrallKind_1_4_;
    currentStats->statusFields_22_.enthrallKind_1_4_ = enthrallKind;
    currentStats->tensionStage_24_ = packet->tensionStage_a_;
    currentStats->nameSuffixIndex_25_ = packet->nameSuffixIndex_b_;
    currentStats->maxHP_4_ = packet->maxHP_c_;
    currentStats->maxMP_6_ = packet->maxMP_e_;
    currentStats->attack_8_ = packet->attack_10_;
    currentStats->defense_a_ = packet->defense_12_;
}
