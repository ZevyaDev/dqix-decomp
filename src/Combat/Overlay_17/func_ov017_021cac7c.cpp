#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" void* GetBattle_ov017_021b8470(void* battleManager);
extern "C" int GetProtagonistObjectIndex_020100a8(GameState* gameState);

struct Struct_ov017_021cac7c {
    unsigned char unknown_0_0_ : 1;
    unsigned char unknown_0_1_ : 1;
    unsigned char unknown_0_2_ : 1;
    unsigned char unknown_0_3_ : 1;
    unsigned char unknown_0_4_ : 4;
};

struct Struct_ov017_021cac7c_2 {
    unsigned char unknown_0_0_ : 1;
    unsigned char unknown_0_1_ : 1;
    unsigned char unknown_0_2_ : 1;
    unsigned char unknown_0_3_ : 1;
    unsigned char unknown_0_4_ : 1;
    unsigned char unknown_0_5_ : 1;
    unsigned char unknown_0_6_ : 1;
};

struct Struct_ov017_021cac7c_3 {
    char unknown_0_[4];
    unsigned short fieldMonsterId_4_;
    unsigned short combatantIndex_6_;
    short lastActorIndex_8_;
    short previousActorIndex_a_;
    unsigned short agility_c_;
    unsigned short unknown_e_;
    unsigned char unknown_10_;
    struct Struct_ov017_021cac7c unknown_11_;
    unsigned char stolenDropSlot_12_;
    struct Struct_ov017_021cac7c_2 unknown_13_;
};

// USA: HandleEnemyLastActorsAndFlagsPacket_ov017_021cac7c
extern "C" ARM void HandleEnemyLastActorsAndFlagsPacket_ov017_021cac7c(int senderIndex, struct Struct_ov017_021cac7c_3* packet, GameState* gameState, unsigned char* gameResources) {
#if defined(jpn)
    void* battleManager = *(void**)(gameResources + 0x3000 + 0x508);
#else
    void* battleManager = *(void**)(gameResources + 0x3000 + 0x718);
#endif
    void* battle = GetBattle_ov017_021b8470(battleManager);
    if (battle == NULL) {
        return;
    }
    unsigned char* battleSetup = *(unsigned char**)((char*)battle + 0x8000 + 0xe18);
    if (battleSetup == NULL) {
        return;
    }
    if (*(signed char*)(battleSetup + 0x2a) == GetProtagonistObjectIndex_020100a8(gameState)) {
        return;
    }
    if (*(unsigned short*)(battleSetup + 8) != packet->fieldMonsterId_4_) {
        return;
    }
    int enemySlot = packet->combatantIndex_6_ - 0xc0;
    if (enemySlot < 0) {
        return;
    }
    if (enemySlot >= 8) {
        return;
    }
    unsigned char* currentStats = battleSetup + 0x158 + enemySlot * 0xa4;
    *(short*)(currentStats + 0x32) = packet->lastActorIndex_8_;
    *(short*)(currentStats + 0x34) = packet->previousActorIndex_a_;
    *(unsigned short*)(currentStats + 0x30) = packet->unknown_e_;
    *(currentStats + 0x38) = packet->unknown_10_;
    ((struct Struct_ov017_021cac7c*)(currentStats + 0x3b))->unknown_0_0_ = packet->unknown_11_.unknown_0_0_;
    ((struct Struct_ov017_021cac7c*)(currentStats + 0x3b))->unknown_0_1_ = packet->unknown_11_.unknown_0_1_;
    ((struct Struct_ov017_021cac7c*)(currentStats + 0x3b))->unknown_0_2_ = packet->unknown_11_.unknown_0_2_;
    ((struct Struct_ov017_021cac7c*)(currentStats + 0x3b))->unknown_0_3_ = packet->unknown_11_.unknown_0_3_;
    ((struct Struct_ov017_021cac7c*)(currentStats + 0x3b))->unknown_0_4_ = packet->unknown_11_.unknown_0_4_;
    *(currentStats + 0x39) = 0;
    ((struct Struct_ov017_021cac7c_2*)(currentStats + 0x3c))->unknown_0_0_ = packet->unknown_13_.unknown_0_0_;
    ((struct Struct_ov017_021cac7c_2*)(currentStats + 0x3c))->unknown_0_1_ = packet->unknown_13_.unknown_0_1_;
    ((struct Struct_ov017_021cac7c_2*)(currentStats + 0x3c))->unknown_0_2_ = packet->unknown_13_.unknown_0_2_;
    ((struct Struct_ov017_021cac7c_2*)(currentStats + 0x3c))->unknown_0_3_ = packet->unknown_13_.unknown_0_3_;
    ((struct Struct_ov017_021cac7c_2*)(currentStats + 0x3c))->unknown_0_4_ = packet->unknown_13_.unknown_0_4_;
    ((struct Struct_ov017_021cac7c_2*)(currentStats + 0x3c))->unknown_0_5_ = packet->unknown_13_.unknown_0_5_;
    ((struct Struct_ov017_021cac7c_2*)(currentStats + 0x3c))->unknown_0_6_ = packet->unknown_13_.unknown_0_6_;
    *(currentStats + 0x3d) = packet->stolenDropSlot_12_;
    *(unsigned short*)(currentStats + 0xc) = packet->agility_c_;
}
