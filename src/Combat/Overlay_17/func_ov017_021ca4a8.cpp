#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_ov017_021b8478 func_ov017_021b8988
#endif

extern "C" void* func_ov017_021b8478(void* battleManager);
extern "C" int GetProtagonistObjectIndex_020100a8(GameState* gameState);

struct Struct_ov017_021ca4a8 {
	char unknown_0_[4];
	unsigned short fieldMonsterId_4_;
	unsigned short combatantIndex_6_;
	unsigned short currHP_8_;
	unsigned short currMP_a_;
	int statusFlags_c_;
	int timedEffectFlags_10_;
};

// USA: HandleEnemyStatusPacket_ov017_021ca4a8
extern "C" ARM void HandleEnemyStatusPacket_ov017_021ca4a8(int senderIndex, struct Struct_ov017_021ca4a8* packet, GameState* gameState, unsigned char* gameResources) {
#if defined(jpn)
 enum {Enum_ov017_021ca4a8_1816=0x508};
#else
 enum {Enum_ov017_021ca4a8_1816=0x718};
#endif
	void* battleManager = *(void**)(gameResources + 0x3000 + Enum_ov017_021ca4a8_1816);
	unsigned char* battleSetup = (unsigned char*)func_ov017_021b8478(battleManager);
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
	*(unsigned short*)(currentStats + 0) = packet->currHP_8_;
	*(unsigned short*)(currentStats + 2) = packet->currMP_a_;
	*(int*)(currentStats + 0x14) = packet->statusFlags_c_;
	*(int*)(currentStats + 0x18) = packet->timedEffectFlags_10_;
}
