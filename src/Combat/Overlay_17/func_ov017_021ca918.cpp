#include <globaldefs.h>
#include "std_library_functions.h"
#include "GameState/GameState.h"

extern "C" void* GetBattle_ov017_021b8470(void* battleManager);
extern "C" int GetProtagonistObjectIndex_020100a8(GameState* gameState);

struct Struct_ov017_021ca918 {
    char unknown_0_[4];
    unsigned short fieldMonsterId_4_;
    unsigned short combatantIndex_6_;
    unsigned char buffStages_8_[4];
    short enthrallerIndex_c_;
    short whippingBoyTargetIndex_e_;
    short whippingBoyUserIndex_10_;
    short rageTargetIndex_12_;
};

// USA: HandleEnemyBuffStagesAndTargetsPacket_ov017_021ca918
extern "C" ARM void HandleEnemyBuffStagesAndTargetsPacket_ov017_021ca918(int senderIndex, struct Struct_ov017_021ca918* packet, GameState* gameState, unsigned char* gameResources) {
#if defined(jpn)
 enum {Enum_ov017_021ca918_1816=0x508};
#else
 enum {Enum_ov017_021ca918_1816=0x718};
#endif
    void* battleManager = *(void**)(gameResources + 0x3000 + Enum_ov017_021ca918_1816);
    void* battle = GetBattle_ov017_021b8470(battleManager);
    if (battle == NULL) return;
    unsigned char* battleSetup = *(unsigned char**)((char*)battle + 0x8000 + 0xe18);
    if (battleSetup == NULL) return;

    if (*(signed char*)(battleSetup + 0x2a) == GetProtagonistObjectIndex_020100a8(gameState)) return;
    if (*(unsigned short*)(battleSetup + 8) != packet->fieldMonsterId_4_) return;

    int enemySlot = packet->combatantIndex_6_ - 0xc0;
    if (enemySlot < 0) return;
    if (enemySlot >= 8) return;

    unsigned char* currentStats = battleSetup + 0x158 + enemySlot * 0xa4;
    memcpy(currentStats + 0x58, packet->buffStages_8_, 4);
    *(short*)(currentStats + 0x28) = packet->enthrallerIndex_c_;
    *(short*)(currentStats + 0x2a) = packet->whippingBoyTargetIndex_e_;
    *(short*)(currentStats + 0x2c) = packet->whippingBoyUserIndex_10_;
    *(short*)(currentStats + 0x2e) = packet->rageTargetIndex_12_;
}
